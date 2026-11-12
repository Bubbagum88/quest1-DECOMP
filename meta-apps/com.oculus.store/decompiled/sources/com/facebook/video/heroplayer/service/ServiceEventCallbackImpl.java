package com.facebook.video.heroplayer.service;

import X.AbstractC005402i;
import X.AbstractC03240Dw;
import X.AnonymousClass017;
import X.AnonymousClass096;
import X.C005102f;
import X.C005202g;
import X.C01M;
import X.C08f;
import X.C51022cj;
import X.C51032ck;
import X.InterfaceC004902c;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class ServiceEventCallbackImpl implements VpsEventCallback {
    public AnonymousClass017 A00;
    public String A01;
    public boolean A02;
    public String A03;
    public final InterfaceC004902c A04;
    public final AtomicReference A05;
    public final C01M A06;

    public ServiceEventCallbackImpl(C01M c01m, AtomicReference atomicReference) {
        this.A02 = false;
        this.A01 = "";
        this.A05 = atomicReference;
        this.A06 = c01m;
        this.A03 = "";
        this.A04 = null;
        StringBuilder sb = new StringBuilder("setting listener for event callback to: ");
        sb.append(atomicReference);
        AbstractC03240Dw.A02("ServiceEventCallbackImpl", sb.toString(), new Object[0]);
    }

    @Override // com.facebook.exoplayer.monitor.VpsEventCallback
    public final void A2M(AbstractC005402i abstractC005402i) {
        C08f c08f;
        InterfaceC004902c interfaceC004902c = this.A04;
        if (interfaceC004902c != null) {
            int iOrdinal = abstractC005402i.mEventType.ordinal();
            if (iOrdinal == 10) {
                C005202g c005202g = (C005202g) abstractC005402i;
                interfaceC004902c.AIK(c005202g.errorDomain, c005202g.errorCode, c005202g.errorDetails);
                return;
            }
            if (iOrdinal == 41) {
                C005102f c005102f = (C005102f) abstractC005402i;
                interfaceC004902c.AEn(c005102f.eventDomain, c005102f.annotations);
                return;
            }
            if (iOrdinal == 31) {
                C51032ck c51032ck = (C51032ck) abstractC005402i;
                if (!c51032ck.isPrefetch && AnonymousClass096.A00(c51032ck.streamType) && c51032ck.segmentStartMs == 0 && c51032ck.segmentDurationMs > 0) {
                    c08f = c51032ck.cacheType;
                    interfaceC004902c.AEb(c08f);
                }
            } else if (iOrdinal == 4) {
                C51022cj c51022cj = (C51022cj) abstractC005402i;
                if (!c51022cj.isPrefetch && AnonymousClass096.A00(c51022cj.streamType) && c51022cj.segmentStartMs == 0 && c51022cj.segmentDurationMs > 0) {
                    c08f = c51022cj.cacheType;
                    interfaceC004902c.AEb(c08f);
                }
            }
        }
        AbstractC03240Dw.A02("ServiceEventCallbackImpl", "skipping log because listener is null", new Object[0]);
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0045  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0048 A[PHI: r5
  0x0048: PHI (r5v1 boolean) = (r5v0 boolean), (r5v2 boolean) binds: [B:19:0x0046, B:17:0x0043] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0082  */
    @Override // com.facebook.exoplayer.monitor.VpsEventCallback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void errorCallback(java.lang.String r7, java.lang.String r8, java.lang.String r9) {
        /*
            r6 = this;
            java.lang.String r1 = r6.A03
            X.02g r0 = new X.02g
            r0.<init>(r1, r7, r8, r9)
            r6.A2M(r0)
            X.017 r1 = r6.A00
            if (r1 == 0) goto L7c
            java.lang.String r0 = "DAV1D_FRAME_DROP_LOCK_WAIT"
            boolean r0 = r0.equals(r8)
            if (r0 != 0) goto L88
            java.lang.String r0 = "DAV1D_FRAME_DROP_INTERVAL"
            boolean r0 = r0.equals(r8)
            if (r0 != 0) goto L88
            java.lang.String r0 = "DAV1D_INVALID_BUFFER_FORMAT"
            boolean r0 = r0.equals(r8)
            if (r0 != 0) goto L88
            java.lang.String r0 = "DAV1D_DECODE_ERROR"
            boolean r0 = r0.equals(r8)
            if (r0 != 0) goto L88
            java.lang.String r0 = "DAV1D_RENDER_EXCEPTION"
            boolean r0 = r0.equals(r8)
            if (r0 != 0) goto L88
            boolean r0 = android.text.TextUtils.isEmpty(r9)
            if (r0 != 0) goto L45
            java.lang.String r0 = "invalid native window size"
            boolean r0 = r9.contains(r0)
            r5 = 1
            if (r0 != 0) goto L48
        L45:
            r5 = 0
            if (r9 == 0) goto L82
        L48:
            boolean r0 = android.text.TextUtils.isEmpty(r9)
            if (r0 != 0) goto L80
            java.lang.String r0 = r6.A01
            if (r0 == 0) goto L80
            boolean r0 = android.text.TextUtils.isEmpty(r0)
            if (r0 != 0) goto L80
            java.lang.String r1 = r6.A01
            java.lang.String r0 = ":"
            java.lang.String[] r4 = r1.split(r0)
            int r3 = r4.length
            r2 = 0
        L62:
            if (r2 >= r3) goto L80
            r1 = r4[r2]
            if (r1 == 0) goto L7d
            java.lang.String r0 = r1.trim()
            boolean r0 = r0.isEmpty()
            if (r0 != 0) goto L7d
            java.lang.String r0 = r1.trim()
            boolean r0 = r9.contains(r0)
            if (r0 == 0) goto L7d
        L7c:
            return
        L7d:
            int r2 = r2 + 1
            goto L62
        L80:
            if (r5 != 0) goto L86
        L82:
            boolean r0 = r6.A02
            if (r0 == 0) goto L7c
        L86:
            X.017 r1 = r6.A00
        L88:
            X.02b r1 = r1.A00
            r0 = 0
            r1.AI7(r7, r8, r9, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.video.heroplayer.service.ServiceEventCallbackImpl.errorCallback(java.lang.String, java.lang.String, java.lang.String):void");
    }

    public ServiceEventCallbackImpl(C01M c01m, InterfaceC004902c interfaceC004902c, String str, AtomicReference atomicReference) {
        this.A02 = false;
        this.A01 = "";
        this.A05 = atomicReference;
        this.A06 = c01m;
        this.A03 = str == null ? "" : str;
        this.A04 = interfaceC004902c;
        StringBuilder sb = new StringBuilder("setting listener for event callback to: ");
        sb.append(atomicReference);
        AbstractC03240Dw.A02("ServiceEventCallbackImpl", sb.toString(), new Object[0]);
    }
}
