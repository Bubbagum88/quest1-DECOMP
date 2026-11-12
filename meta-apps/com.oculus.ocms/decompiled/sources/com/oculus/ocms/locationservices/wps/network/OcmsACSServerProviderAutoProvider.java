package com.oculus.ocms.locationservices.wps.network;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.graphql.facebook.executor.FacebookSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.di.executor.ExecutorModule;
import com.oculus.ocms.locationservices.wps.LocationServiceWpsModule;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import kotlin.C1CT;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OcmsACSServerProviderAutoProvider extends C0FC<OcmsACSServerProvider> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            String strA04 = C11i.A04(LocationServiceWpsModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_BINDING_ID, this, null);
            return new OcmsACSServerProvider((C1CT) C11i.A03(ExecutorModule.UL_id._UL__ULSEP_com_facebook_graphql_query_interfaces_IGraphQLQueryExecutor_ULSEP_BINDING_ID, this, null), (FacebookSchemaGraphQLQueryExecutor) C11i.A03(LocationServiceWpsModule.UL_id._UL__ULSEP_com_oculus_graphql_facebook_executor_FacebookSchemaGraphQLQueryExecutor_ULSEP_BINDING_ID, this, null), strA04);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
