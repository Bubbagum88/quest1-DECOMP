package com.oculus.vrshell.intents;

import com.oculus.vrshell.SystemUXRoute;

/* loaded from: classes.dex */
final class ActionRouteData {
    public final String route;
    public final String uri;

    ActionRouteData(String str) {
        this(str, "");
    }

    ActionRouteData(String str, String str2) {
        this.route = str;
        this.uri = str2;
    }

    ActionRouteData(SystemUXRoute systemUXRoute, String str) {
        this(systemUXRoute.path(), str);
    }

    public final String toString() {
        return "{ route: " + this.route + ", uri: " + this.uri + " }";
    }
}
