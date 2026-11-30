package com.oculus.vrshell.intents;

import com.oculus.vrshell.SystemUXRoute;
import java.util.HashMap;

/* loaded from: classes.dex */
public final class SearchIntentHandler {
    static final HashMap<String, SystemUXRoute> SUPPORTED_SEARCH_ACTIONS = new HashMap<String, SystemUXRoute>() { // from class: com.oculus.vrshell.intents.SearchIntentHandler.1
        {
            put("android.intent.action.WEB_SEARCH", SystemUXRoute.DEFAULT_BROWSER);
            put("android.intent.action.SEARCH", SystemUXRoute.SEARCH);
            put("com.google.android.gms.actions.SEARCH_ACTION", SystemUXRoute.SEARCH);
        }
    };
    static final HashMap<String, String> SEARCH_QUERY_PREFIXES = new HashMap<String, String>() { // from class: com.oculus.vrshell.intents.SearchIntentHandler.2
        {
            put("android.intent.action.WEB_SEARCH", "ovrweb://search?query=");
            put("android.intent.action.SEARCH", "/results/");
            put("com.google.android.gms.actions.SEARCH_ACTION", "/results/");
        }
    };
}
