package com.oculus.horizon.tv.push;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.SingletonImmutableSet;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.horizon.push.FbnsPushHandler;
import java.util.Set;
import kotlin.AnonymousClass123;
import kotlin.C06080l8;
import kotlin.C06280lV;
import kotlin.C06290lW;
import kotlin.C06710mL;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONObject;

@Dependencies({})
/* loaded from: classes2.dex */
public class TvPushHandler implements FbnsPushHandler {
    public static final String OMD_SERVICE = "com.oculus.mediadownloader.OmdService";
    public static final String TAG = "TvPushHandler";
    public static final String TV_MEDIA_DOWNLOAD_PAYLOAD_KEY = "json";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;
    public static final String TYPE_TV_MEDIA_DOWNLOAD = "tv_media_download";
    public static final ImmutableSet<String> HANDLED_TYPES = new SingletonImmutableSet(TYPE_TV_MEDIA_DOWNLOAD);
    public static final C06290lW mOculusTvApp = C06280lV.A01(C08530qc.A0q(C06080l8.A0m), C08530qc.A0q("com.oculus.tv"));

    @Inject
    public TvPushHandler(InterfaceC04240eO interfaceC04240eO) {
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    @Override // com.oculus.horizon.push.FbnsPushHandler
    public final Set<String> A2x() {
        return HANDLED_TYPES;
    }

    @Override // com.oculus.horizon.push.FbnsPushHandler
    public final void A5e(String str, JSONObject jSONObject) {
        if (str.hashCode() == 558331360 && str.equals(TYPE_TV_MEDIA_DOWNLOAD)) {
            String str2 = TAG;
            C0Qr.A0E(str2, ".notifyTvMediaDownloader");
            try {
                Intent component = C08540qd.A0B().setComponent(new ComponentName("com.oculus.tv", OMD_SERVICE));
                component.putExtra("json", jSONObject.toString());
                C06710mL.A00().A03(mOculusTvApp).A00(C08520qb.A0A(this.mContext), component);
            } catch (Exception e) {
                C08530qc.A0R(this.mErrorReporter).A82(str2, "Unable to notify Oculus TV Downloader: ", e);
            }
        }
    }
}
