package com.oculus.http.core;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.annotations.Generated;
import com.oculus.http.common.HttpModule;
import com.oculus.http.core.util.CustomApiEndpointValidator;
import com.oculus.http.useragent.UserAgentModule;
import com.oculus.util.device.DeviceUtils;
import java.util.Arrays;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C06761fq;
import kotlin.C09U;
import kotlin.C09a;
import kotlin.C0F6;
import kotlin.C0FB;
import kotlin.C0FC;
import kotlin.C11i;
import kotlin.C1F6;
import kotlin.C1fh;
import kotlin.C1fj;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class OkHttpClient_com_oculus_http_core_annotations_CustomP2PHttpClientMethodAutoProvider extends C0FC<C1fh> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA0A = C04780kz.A0A(this);
        try {
            C01750Nw.A03(this);
            C1fh c1fh = (C1fh) C11i.A03(HttpModule.UL_id._UL__ULSEP_okhttp3_OkHttpClient_ULSEP_BINDING_ID, this, null);
            Context contextA01 = C09U.A01(this);
            PackageInfo packageInfoA02 = C09a.A02(this);
            String strA04 = C11i.A04(UserAgentModule.UL_id._UL__ULSEP_java_lang_String_ULSEP_com_oculus_http_useragent_UserAgentString_ULSEP_BINDING_ID, this, null);
            C0F6 c0f6A0D = C04790l0.A0D(this);
            C06761fq c06761fq = (C06761fq) C11i.A02(HttpModule.UL_id._UL__ULSEP_okhttp3_ConnectionSpec_ULSEP_BINDING_ID, this);
            C1fj c1fj = new C1fj(c1fh);
            c1fj.A06 = C04790l0.A0x(Arrays.asList(c06761fq, C06761fq.A04));
            CustomApiEndpointValidator.A00(c1fj);
            return C1F6.A00(DeviceUtils.A02(contextA01), strA04, c0f6A0D, c1fj, packageInfoA02 != null ? packageInfoA02.versionCode : -1);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA0A);
        }
    }
}
