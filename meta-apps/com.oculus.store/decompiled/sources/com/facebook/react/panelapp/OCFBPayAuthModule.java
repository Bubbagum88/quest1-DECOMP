package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC15130m5;
import X.C12060fs;
import X.C29781c5;
import X.C52432fq;
import android.util.Log;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.PromiseImpl;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.react.accesstoken.AccessTokenModule;
import java.util.concurrent.Executor;

@ReactModule(name = "OCFBPayAuthModule")
/* loaded from: classes.dex */
public final class OCFBPayAuthModule extends AbstractC15130m5 {
    public C29781c5 A00;
    public final AbstractC05910Op A01;
    public final Executor A02;
    public final AccessTokenModule A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCFBPayAuthModule(AbstractC05910Op abstractC05910Op, Executor executor) {
        super(abstractC05910Op);
        C12060fs.A0T(abstractC05910Op, executor);
        this.A01 = abstractC05910Op;
        this.A02 = executor;
        AccessTokenModule accessTokenModule = (AccessTokenModule) abstractC05910Op.A02(AccessTokenModule.class);
        this.A03 = accessTokenModule;
        if (accessTokenModule != null) {
            accessTokenModule.fetchUserId(new PromiseImpl(new C52432fq(this, 0), new Callback() { // from class: X.1d4
                @Override // com.facebook.react.bridge.Callback
                public final void invoke(Object[] objArr) {
                    Log.e("OCFBPayAuthModule", "Failed to fetch user id , falling back to default user");
                }
            }));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:45:0x0129 A[Catch: Exception -> 0x016b, TRY_LEAVE, TryCatch #2 {Exception -> 0x016b, blocks: (B:3:0x0025, B:5:0x002b, B:7:0x002f, B:9:0x0052, B:50:0x016a, B:10:0x0058, B:12:0x0064, B:14:0x006a, B:16:0x0072, B:18:0x007c, B:21:0x0089, B:23:0x0098, B:24:0x009d, B:25:0x00b1, B:27:0x00df, B:28:0x00e0, B:31:0x00e6, B:32:0x00e7, B:33:0x00f3, B:35:0x00f9, B:42:0x0117, B:43:0x0125, B:45:0x0129, B:47:0x0131, B:49:0x0164), top: B:58:0x0025 }] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0131 A[Catch: Exception -> 0x016b, TRY_ENTER, TryCatch #2 {Exception -> 0x016b, blocks: (B:3:0x0025, B:5:0x002b, B:7:0x002f, B:9:0x0052, B:50:0x016a, B:10:0x0058, B:12:0x0064, B:14:0x006a, B:16:0x0072, B:18:0x007c, B:21:0x0089, B:23:0x0098, B:24:0x009d, B:25:0x00b1, B:27:0x00df, B:28:0x00e0, B:31:0x00e6, B:32:0x00e7, B:33:0x00f3, B:35:0x00f9, B:42:0x0117, B:43:0x0125, B:45:0x0129, B:47:0x0131, B:49:0x0164), top: B:58:0x0025 }] */
    @Override // X.AbstractC15130m5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void generatePTT(final java.lang.String r24, final java.lang.String r25, final com.facebook.react.bridge.ReadableMap r26, final com.facebook.react.bridge.ReadableArray r27, final com.facebook.react.bridge.ReadableArray r28, final java.lang.String r29, final com.facebook.react.bridge.ReadableArray r30, final java.lang.String r31, final com.facebook.react.bridge.Promise r32) {
        /*
            Method dump skipped, instructions count: 368
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.OCFBPayAuthModule.generatePTT(java.lang.String, java.lang.String, com.facebook.react.bridge.ReadableMap, com.facebook.react.bridge.ReadableArray, com.facebook.react.bridge.ReadableArray, java.lang.String, com.facebook.react.bridge.ReadableArray, java.lang.String, com.facebook.react.bridge.Promise):void");
    }
}
