package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC13750jS;
import X.AbstractC16150o7;
import X.C12060fs;
import X.C12230gM;
import X.C1DR;
import X.C1XS;
import X.C1XT;
import X.C25271Ia;
import X.C25301If;
import X.C25311Ig;
import X.C28061Xi;
import android.graphics.Rect;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import java.io.IOException;
import java.util.LinkedHashMap;
import java.util.Map;
import vros.os.VrosBuild;
import vros.spatial.media.SpatialMediaManager;

@ReactModule(name = "AudioModule")
/* loaded from: classes.dex */
public final class AudioCoreSDKModule extends C1DR {
    public final C25271Ia A00;
    public final Map<String, C25311Ig> A01;
    public static final Rect A02 = new Rect();
    public static final int[] A04 = new int[2];
    public static final Map<String, String> A03 = AbstractC13750jS.A01(new C12230gM("sfx_back", "close1"), new C12230gM("sfx_hover", "hover1"), new C12230gM("sfx_release_main", "select1"), new C12230gM("sfx_scroll", "scroll1"), new C12230gM("ui_select_neg_m", "select3"), new C12230gM("ui_success_01", "success1"));

    public AudioCoreSDKModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        AbstractC05910Op abstractC05910Op2 = super.A01;
        AbstractC16150o7.A04(abstractC05910Op2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C12060fs.A0L(abstractC05910Op2);
        this.A00 = new C25271Ia(abstractC05910Op2, C25301If.A00);
        this.A01 = new LinkedHashMap();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x001e  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0026  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A00(com.facebook.react.bridge.ReadableMap r8, X.C25311Ig r9) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 465
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.AudioCoreSDKModule.A00(com.facebook.react.bridge.ReadableMap, X.1Ig):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0055  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A01(X.C25311Ig r12, java.lang.String r13) {
        /*
            r11 = this;
            int r1 = vros.os.VrosBuild.getSdkVersion()
            r0 = 67
            if (r1 < r0) goto L61
            X.0Op r1 = r11.A01
            java.lang.String r0 = "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one"
            X.AbstractC16150o7.A04(r1, r0)
            java.lang.Class<vros.spatial.media.SpatialMediaManager> r0 = vros.spatial.media.SpatialMediaManager.class
            java.lang.Object r3 = r1.getSystemService(r0)
            boolean r0 = r3 instanceof vros.spatial.media.SpatialMediaManager
            if (r0 == 0) goto L61
            vros.spatial.media.SpatialMediaManager r3 = (vros.spatial.media.SpatialMediaManager) r3
            if (r3 == 0) goto L61
            java.lang.String r4 = r12.A04
            if (r4 == 0) goto L6a
            int r0 = r4.length()
            if (r0 == 0) goto L6a
            boolean r0 = r12.A07
            if (r0 != 0) goto L62
            if (r13 != 0) goto L2e
            r13 = r4
        L2e:
            int r9 = r13.hashCode()
            boolean r0 = r12.A06
            if (r0 == 0) goto L55
            float r7 = r12.A00
            r2 = 0
            int r0 = (r2 > r7 ? 1 : (r2 == r7 ? 0 : -1))
            if (r0 > 0) goto L55
            r1 = 1065353216(0x3f800000, float:1.0)
            int r0 = (r7 > r1 ? 1 : (r7 == r1 ? 0 : -1))
            if (r0 > 0) goto L55
            float r8 = r12.A01
            int r0 = (r2 > r8 ? 1 : (r2 == r8 ? 0 : -1))
            if (r0 > 0) goto L55
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 > 0) goto L55
            float r0 = r12.A02
            boolean r0 = java.lang.Float.isNaN(r0)
            if (r0 != 0) goto L59
        L55:
            r7 = 1056964608(0x3f000000, float:0.5)
            r8 = 1056964608(0x3f000000, float:0.5)
        L59:
            float r6 = r12.A03
            boolean r10 = r12.A08
            r5 = 0
            r3.playSpatialAudio(r4, r5, r6, r7, r8, r9, r10)
        L61:
            return
        L62:
            java.lang.String r1 = "Env audio is not supported"
            java.lang.UnsupportedOperationException r0 = new java.lang.UnsupportedOperationException
            r0.<init>(r1)
            throw r0
        L6a:
            java.lang.String r1 = "The audio source for '"
            java.lang.String r0 = "' is empty!"
            java.lang.String r1 = X.AbstractC10410d4.A0O(r1, r13, r0)
            java.lang.String r0 = "AudioModule"
            android.util.Log.w(r0, r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.AudioCoreSDKModule.A01(X.1Ig, java.lang.String):void");
    }

    @Override // X.C1DR
    public final void createAudio(String str, ReadableMap readableMap) throws IOException {
        C12060fs.A0T(str, readableMap);
        C25311Ig c25311Ig = new C25311Ig();
        A00(readableMap, c25311Ig);
        this.A01.put(str, c25311Ig);
        if (c25311Ig.A05) {
            A01(c25311Ig, str);
        }
    }

    @Override // X.C1DR
    public final void destroy(String str) {
        C12060fs.A0P(str, 0);
        stop(str);
        this.A01.remove(str);
    }

    @Override // X.C1DR
    public final void play(String str, ReadableMap readableMap) throws IOException {
        C12060fs.A0P(str, 0);
        C25311Ig c25311Ig = this.A01.get(str);
        if (c25311Ig == null) {
            c25311Ig = new C25311Ig();
        }
        if (readableMap != null) {
            A00(readableMap, c25311Ig);
        }
        A01(c25311Ig, str);
    }

    @Override // X.C1DR
    public final void playEnvironmental(ReadableMap readableMap) throws IOException {
        C12060fs.A0P(readableMap, 0);
        C25311Ig c25311Ig = new C25311Ig();
        c25311Ig.A07 = true;
        A00(readableMap, c25311Ig);
        C25271Ia c25271Ia = this.A00;
        C28061Xi c28061Xi = (C28061Xi) c25271Ia.A00();
        if (c28061Xi != null) {
            String str = c25311Ig.A04;
            C12060fs.A0P(str, 0);
            c28061Xi.A08(new C1XT(c28061Xi, str));
        }
        C28061Xi c28061Xi2 = (C28061Xi) c25271Ia.A00();
        if (c28061Xi2 != null) {
            c28061Xi2.A08(new C1XS(c28061Xi2, c25311Ig.A03));
        }
    }

    @Override // X.C1DR
    public final void playOneShot(ReadableMap readableMap) throws IOException {
        C12060fs.A0P(readableMap, 0);
        C25311Ig c25311Ig = new C25311Ig();
        A00(readableMap, c25311Ig);
        A01(c25311Ig, null);
    }

    @Override // X.C1DR
    public final void stop(String str) {
        SpatialMediaManager spatialMediaManager;
        C12060fs.A0P(str, 0);
        if (VrosBuild.getSdkVersion() >= 67) {
            Object systemService = AbstractC16150o7.A01(this).getSystemService((Class<Object>) SpatialMediaManager.class);
            if (!(systemService instanceof SpatialMediaManager) || (spatialMediaManager = (SpatialMediaManager) systemService) == null) {
                return;
            }
            spatialMediaManager.stopSpatialAudio(str.hashCode());
        }
    }

    @Override // X.C1DR
    public final void stopEnvironmental() {
        C28061Xi c28061Xi = (C28061Xi) this.A00.A00();
        if (c28061Xi != null) {
            c28061Xi.A08(new C1XT(c28061Xi, "none"));
        }
    }
}
