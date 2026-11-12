package com.oculus.ocms.locationservices.wps.network;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.graphql.facebook.executor.FacebookSchemaGraphQLQueryExecutor;
import kotlin.C1CT;

@Dependencies({"_UL__ULSEP_java_lang_String_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_graphql_facebook_executor_FacebookSchemaGraphQLQueryExecutor_ULSEP_BINDING_ID", "_UL__ULSEP_com_facebook_graphql_query_interfaces_IGraphQLQueryExecutor_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class OcmsACSServerProvider {
    public static final String TAG = "OcmsACSServerProvider";
    public final String mAcsProjectName;
    public final FacebookSchemaGraphQLQueryExecutor mFacebookGraphQLExecutor;
    public final C1CT mOculusGraphQLExecutor;

    @Inject
    public OcmsACSServerProvider(@OcmsACSProjectName C1CT c1ct, FacebookSchemaGraphQLQueryExecutor facebookSchemaGraphQLQueryExecutor, String str) {
        this.mAcsProjectName = str;
        this.mFacebookGraphQLExecutor = facebookSchemaGraphQLQueryExecutor;
        this.mOculusGraphQLExecutor = c1ct;
    }
}
