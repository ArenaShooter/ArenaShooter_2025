Romain:

Arbalete:

- Arme permettant de tirer à distance
- Chargeur de 20
- Rechargement avec R
- Les projectiles sont détruits après 3 seconde pour la mémoire

Epee:

- Arme au corps à corps
- Inflige des dégâts à tous les ennemis présents dans la zone d'attaque

Pomme:

- Rend du PV et du mana
- Ne peux pas être conservée dans l'inventaire (application immédiate)
- Ne respawn pas

Munition:

- Trouvable au sol
- Ne respawn pas et est ajoutée à l'inventaire automatiquement

Teva Restoux ( lead Game Design ) 

Je me suis occupé principalement du gameplay, c'est à dire la map ainsi que les ennemis.

Pour les ennemis, j'ai fais un ennemi de base qui possède un patrol ainsi que le système de dégât et celui de vie. 
Cette classe hérite de ce fait sur le guerrier et le tank.
Le Guerrier a la particularité de pouvoir call les tanks qui ont spawns sur la map. Il possède plus de rapidité et de dégâts contre moins de vie / résistance.
Le Tank quant à lui plus de résistance / vie mais moins de mobilité et de dégâts.
Ces deux ennemis utilisent le même patrol.

Pour la partie gameplay, j'ai décidé de créer un spawner qui fonctionne à l'aide de wave qui augmente le nombre d'énnemis en fonction de la wave ( x 2 ) par wave.
Une fois que les 3 premières waves sont clear, il y a un petit delay pour pas que le boss spawn direct. Puis lorsque le boss est mort. Il y a un petit delay avant le changement de level. (Edit Romain: En fait non, car Teva a oublié de rebaser)

Dinura:

MagicWand : 

Une arme de support car ne fait aucun dégats, mais il a 2 effets (utilisation de celle ci nous fait consommer de la mana): 

La première attaque (clic gauche), permet de repousser les ennemies pour avoir plus d'espaces:


J'utilise le "Line Trace By Channel", fonction permettant de tracer une ligne insivible, très intéréssante pour détecter les collisions à distance, où: 

-Le Started : où je prends la position de la caméra du player 

-Le End : où je prends la position de la caméra du player et metant une distance de 1000 sur la ligne invisible par rapport au regard du joueur.


J'utilise aussi le "Launch Character", qui permet de faire propulser un Character, dans le cas de la première attaque du MagicWand, faire propulser les ennemies, où:

 
Le Target (celui qui va être affecté), c'est les ennemies.

 
Le Launch Velocity qui calcule et normalize la distance entre le player et les ennemies, puis qui le propulse à une impulsion de 5000.



La deuxième attaque (clic droit), permet au joueur de pouvoir faire une propulsion vers le gauche, très pratique pour se mettre en hauteur:


Je mets une condition permettant de dire au player qu'il est obligè de regarder en bas s'il veut utiliser sa capacité. 

J'utilise ici aussi le "Launch Character", qui permet de faire propulser un Character, dans le cas de la deuxième attaque du MagicWand, faire propulser le player, où:

Le Target (celui qui va être affecté), c'est le player.

Le Launch Velocity, qui est juste la variable de Z à 1500 car c'est une propulsion vers le haut.
Boss :


Le dernier ennemi a affronté, il a de nombreuses fonctionnalité différentes: 

Tout D'abord, il nous suit en continue avec notre CustomEvent "ChaseBoss"

On retrouve la fonctionnalité "AI Move To", qui permet à notre boss de nous suivre en continue : 

 
Le Pawn (celui qui va utiliser le AI Move To), est le boss

La Destination qui est la position du joueur, mais en gardant le Z à 0, pour qui puisse suivre le joueur même s'il est dans les airs.





Puis, il peut Dash sur le player, qui est un de ses patterns, disposant d'un cooldown (5 sec), avec notre CustomEvent "DashBoss" (qui peut activer s'il est à 600 du rayon du player)

J'utilise la fonction "Set Actor Rotation", qui permet à notre boss de regarder le player pendant le dash:

 
Le Target (celui qui va être affecté), c'est le boss.

 
La rotation ça va être la position du joueur.

J'utilise aussi un "Launch Character", pour qu'il puisse se propulser en avant sur le player

 
Le Target (celui qui va être affecté), c'est le boss.

 
Le Launch Velocity qui calcule et normalize la distance entre le player et les ennemies, puis qui le propulse à une impulsion de -5000.




Ensuite, J'ai mis une collsion sur la hitbox du Boss pour qu'il puisse propulser le player s'il rentre en contact.




-Enfin, j'ai mis le 2eme pattern, qui est quuand il a ses hp a la moitiè, il débloque le fait qu'il puisse tirer à distance avec des flèches pour nous attaquer.


