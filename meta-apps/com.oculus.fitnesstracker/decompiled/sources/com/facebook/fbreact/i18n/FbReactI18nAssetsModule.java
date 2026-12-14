package com.facebook.fbreact.i18n;

import X.AnonymousClass001;
import X.C05600dP;
import X.C0GF;
import android.content.Context;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.CxxModuleWrapper;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;

@ReactModule(canOverrideExistingModule = true, isCxxModule = true, name = "I18nAssets")
/* loaded from: classes2.dex */
public class FbReactI18nAssetsModule extends CxxModuleWrapper implements TurboModule {
    /* JADX WARN: Not initialized variable reg: 4, insn: 0x0047: MOVE (r5 I:??[OBJECT, ARRAY]) = (r4 I:??[OBJECT, ARRAY]) (LINE:71), block:B:38:0x0047 */
    public static ByteBuffer getAsset(Context context, int i) {
        InputStream inputStream;
        InputStream inputStream2;
        InputStream inputStream3 = null;
        try {
            if (i == 0) {
                return null;
            }
            try {
                inputStream2 = context.getResources().openRawResource(i);
                try {
                    int available = inputStream2.available() + 1;
                    ByteBuffer allocateDirect = ByteBuffer.allocateDirect(available);
                    int i2 = available - 1;
                    if (inputStream2.read(allocateDirect.array(), allocateDirect.arrayOffset(), available) != i2) {
                        throw AnonymousClass001.A0I("stream.available is incorrect and so are your assumptions");
                    }
                    allocateDirect.put(i2, (byte) 0);
                    try {
                        inputStream2.close();
                    } catch (IOException unused) {
                    }
                    return allocateDirect;
                } catch (IOException e) {
                    e = e;
                    C0GF.A0B("Unable to process I18n asset", e);
                    if (inputStream2 != null) {
                        try {
                            inputStream2.close();
                        } catch (IOException unused2) {
                        }
                    }
                    return null;
                }
            } catch (IOException e2) {
                e = e2;
                inputStream2 = null;
            } catch (Throwable th) {
                th = th;
                if (inputStream3 != null) {
                    try {
                        inputStream3.close();
                    } catch (IOException unused3) {
                    }
                }
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            inputStream3 = inputStream;
        }
    }

    public static native HybridData initHybrid(Context context, int i, int i2, int i3, int i4, int i5, String str, boolean z);

    @Override // com.facebook.react.bridge.CxxModuleWrapperBase, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public void invalidate() {
    }

    static {
        C05600dP.A02("fbreact-i18nassetsmodule");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public FbReactI18nAssetsModule(android.content.Context r9, int r10, int r11, java.lang.String r12) {
        /*
            r8 = this;
            X.0fz r0 = X.EnumC06690fz.CREATE_I18N_ASSETS_MODULE_START
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            r2 = 2131623936(0x7f0e0000, float:1.8875038E38)
            r3 = 2131623937(0x7f0e0001, float:1.887504E38)
            r4 = 2131623939(0x7f0e0003, float:1.8875044E38)
            r7 = 0
            r0 = r9
            r1 = r10
            r5 = r11
            r6 = r12
            com.facebook.jni.HybridData r1 = initHybrid(r0, r1, r2, r3, r4, r5, r6, r7)
            X.0fz r0 = X.EnumC06690fz.CREATE_I18N_ASSETS_MODULE_END
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            r8.<init>(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fbreact.i18n.FbReactI18nAssetsModule.<init>(android.content.Context, int, int, java.lang.String):void");
    }

    public FbReactI18nAssetsModule(Context context, int i) {
        this(context, 0, i);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public FbReactI18nAssetsModule(android.content.Context r9, int r10, int r11) {
        /*
            r8 = this;
            java.lang.String r6 = ""
            X.0fz r0 = X.EnumC06690fz.CREATE_I18N_ASSETS_MODULE_START
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            r2 = 2131623936(0x7f0e0000, float:1.8875038E38)
            r3 = 2131623937(0x7f0e0001, float:1.887504E38)
            r4 = 2131623939(0x7f0e0003, float:1.8875044E38)
            r7 = 0
            r0 = r9
            r1 = r10
            r5 = r11
            com.facebook.jni.HybridData r1 = initHybrid(r0, r1, r2, r3, r4, r5, r6, r7)
            X.0fz r0 = X.EnumC06690fz.CREATE_I18N_ASSETS_MODULE_END
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            r8.<init>(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fbreact.i18n.FbReactI18nAssetsModule.<init>(android.content.Context, int, int):void");
    }
}
