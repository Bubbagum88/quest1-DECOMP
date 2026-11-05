package com.oculus.horizon.remotewipe;

import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.tigon.iface.TigonRequest;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.os.DeviceAuth;
import java.io.IOException;
import java.util.HashMap;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C04660fM;
import kotlin.C08520qb;
import kotlin.C09x;
import kotlin.C0BV;
import kotlin.C0BX;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0f2;
import kotlin.C0f3;
import kotlin.C0fI;
import kotlin.C0fK;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class RemoteWipeMethods {
    public static final String DRY_RUN_FAILURE = "DRY_RUN_FAILURE";
    public static final String DRY_RUN_SUCCESS = "DRY_RUN_SUCCESS";
    public static final String FAILURE = "FAILURE";
    public static final String HOST = "graph.facebook-hardware.com";
    public static final String HW_CLIENT_TOKEN = "nhrjunkelrevgjtjukenbcderhnhitlv";
    public static final String PATH = "graphql";
    public static final String QUERY_KEY_DOC = "doc";
    public static final String QUERY_KEY_TOKEN = "access_token";
    public static final String QUERY_KEY_VARIABLES = "variables";
    public static final String SCHEME = "https";
    public static final String SUCCESS = "SUCCESS";
    public static final String TAG = "RemoteWipeMethods";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    /* JADX WARN: Removed duplicated region for block: B:8:0x006b  */
    /* JADX WARN: Unreachable blocks removed: 7, instructions: 16 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.String A00() throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 320
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.remotewipe.RemoteWipeMethods.A00():java.lang.String");
    }

    public final void A01(@Nullable String str, boolean z) {
        String str2;
        String str3;
        String str4 = str == null ? z ? DRY_RUN_SUCCESS : SUCCESS : z ? DRY_RUN_FAILURE : FAILURE;
        try {
            String strValue = new DeviceAuth(C08520qb.A0A(this.mContext)).fetchToken(HW_CLIENT_TOKEN).value();
            HashMap mapA0l = AnonymousClass000.A0l();
            mapA0l.put("remote_wipe_status", str4);
            HashMap mapA0l2 = AnonymousClass000.A0l();
            mapA0l2.put("input", mapA0l);
            String strA08 = new C09x().A08(mapA0l2);
            C0f2 c0f2 = new C0f2();
            c0f2.A07("https");
            c0f2.A06(HOST);
            C0f2.A02("graphql", c0f2, 0, "graphql".length(), false, false);
            c0f2.A08("access_token", strValue);
            c0f2.A08("doc", RemoteWipeMutations.UPDATE_REMOTE_WIPE_STATUS);
            c0f2.A08("variables", strA08);
            C0f3 c0f3A04 = c0f2.A04();
            C0fK c0fKA00 = C0fK.A00(new byte[0]);
            C0fI c0fI = new C0fI();
            c0fI.A01(c0f3A04.toString());
            c0fI.A04(TigonRequest.POST, c0fKA00);
            C04660fM c04660fMA02 = new C0BV(new C0BX(), c0fI.A00(), false).A02();
            int i = c04660fMA02.A01;
            if (i < 200 || i >= 300) {
                C0Qr.A0D(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to update wipe status: HTTP response code = %d", Integer.valueOf(i)));
                C0Qr.A0D(TAG, c04660fMA02.A04);
            }
            c04660fMA02.A0B.A01();
        } catch (IOException | InterruptedException e) {
            e = e;
            str2 = TAG;
            str3 = "Failed to send request to backend";
            C0Qr.A0I(str2, str3, e);
        } catch (DeviceAuth.BackendException | DeviceAuth.DeviceIdentityException e2) {
            e = e2;
            str2 = TAG;
            str3 = "Failed to fetch auth token.";
            C0Qr.A0I(str2, str3, e);
        }
    }

    @Inject
    public RemoteWipeMethods(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
