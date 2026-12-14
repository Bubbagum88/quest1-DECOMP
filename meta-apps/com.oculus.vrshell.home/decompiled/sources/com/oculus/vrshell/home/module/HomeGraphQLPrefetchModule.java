package com.oculus.vrshell.home.module;

import android.content.Context;
import com.oculus.vrshell.home.GraphQLPrefetchConstants;

/* loaded from: classes.dex */
public class HomeGraphQLPrefetchModule extends GraphQLPrefetchModule {
    public HomeGraphQLPrefetchModule(Context context) {
        super(context, GraphQLPrefetchConstants.getQueries());
    }
}
