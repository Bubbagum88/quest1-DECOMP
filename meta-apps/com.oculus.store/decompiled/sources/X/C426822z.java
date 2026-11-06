package X;

import android.view.MotionEvent;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableMap;
import java.util.List;

/* renamed from: X.22z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C426822z extends AnonymousClass215<C426822z> {
    public static final C24421Ca<C426822z> A07 = new C24421Ca<>(6);
    public MotionEvent A00;
    public AnonymousClass232 A01;
    public String A02;
    public List<Integer> A03;
    public List<? extends WritableMap> A04;
    public short A05 = -1;
    public final InterfaceC16980pn A06 = AbstractC36071nI.A00(C1VU.A0C, new C12780hR(this, 9));

    /* JADX WARN: Removed duplicated region for block: B:40:0x0138  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x017a  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x018f A[PHI: r4
  0x018f: PHI (r4v6 int) = (r4v2 int), (r4v7 int), (r4v9 int), (r4v8 int) binds: [B:49:0x016a, B:51:0x016d, B:63:0x018e, B:57:0x0178] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:71:0x01a2  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x01ae  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final com.facebook.react.bridge.WritableNativeMap A01(int r23) {
        /*
            Method dump skipped, instructions count: 556
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C426822z.A01(int):com.facebook.react.bridge.WritableNativeMap");
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x003c  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x005e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.List A02(X.C426822z r4) {
        /*
            android.view.MotionEvent r0 = r4.A00
            if (r0 == 0) goto L6f
            int r2 = r0.getActionIndex()
            java.lang.String r1 = r4.A02
            r3 = 0
            if (r1 != 0) goto L17
            java.lang.String r0 = "_eventName"
            X.C12060fs.A0a(r0)
            X.03u r0 = X.C008403u.createAndThrow()
            throw r0
        L17:
            int r0 = r1.hashCode()
            switch(r0) {
                case -1786514288: goto L1f;
                case -1780335505: goto L22;
                case -1304584214: goto L25;
                case -1304316135: goto L28;
                case -1304250340: goto L2b;
                case -1065042973: goto L2e;
                case -992108237: goto L31;
                case 383186882: goto L34;
                case 1343400710: goto L56;
                default: goto L1e;
            }
        L1e:
            return r3
        L1f:
            java.lang.String r0 = "topPointerEnter"
            goto L58
        L22:
            java.lang.String r0 = "topPointerLeave"
            goto L58
        L25:
            java.lang.String r0 = "topPointerDown"
            goto L58
        L28:
            java.lang.String r0 = "topPointerMove"
            goto L36
        L2b:
            java.lang.String r0 = "topPointerOver"
            goto L58
        L2e:
            java.lang.String r0 = "topPointerUp"
            goto L58
        L31:
            java.lang.String r0 = "topClick"
            goto L58
        L34:
            java.lang.String r0 = "topPointerCancel"
        L36:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L1e
            java.util.ArrayList r3 = new java.util.ArrayList
            r3.<init>()
            android.view.MotionEvent r0 = r4.A00
            if (r0 == 0) goto L67
            int r2 = r0.getPointerCount()
            r1 = 0
        L4a:
            if (r1 >= r2) goto L1e
            com.facebook.react.bridge.WritableNativeMap r0 = r4.A01(r1)
            r3.add(r0)
            int r1 = r1 + 1
            goto L4a
        L56:
            java.lang.String r0 = "topPointerOut"
        L58:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L1e
            com.facebook.react.bridge.WritableNativeMap r0 = r4.A01(r2)
            java.util.List r3 = java.util.Collections.singletonList(r0)
            return r3
        L67:
            java.lang.String r1 = "Required value was null."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        L6f:
            java.lang.String r1 = "Required value was null."
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C426822z.A02(X.22z):java.util.List");
    }

    public static final boolean A03(String str) {
        String str2;
        int iHashCode = str.hashCode();
        if (iHashCode == -1780335505) {
            return str.equals("topPointerLeave");
        }
        if (iHashCode == -1065042973) {
            str2 = "topPointerUp";
        } else {
            if (iHashCode != 1343400710) {
                return false;
            }
            str2 = "topPointerOut";
        }
        return str.equals(str2);
    }

    @Override // X.AnonymousClass215
    public final short A09() {
        return this.A05;
    }

    @Override // X.AnonymousClass215
    public final void A0A() {
        this.A01 = null;
        this.A04 = null;
        MotionEvent motionEvent = this.A00;
        if (motionEvent != null) {
            motionEvent.recycle();
        }
        this.A00 = null;
        try {
            A07.AK2(this);
        } catch (IllegalStateException e) {
            ReactSoftExceptionLogger.A00("PointerEvent", e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:39:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x008d  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x0063 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0063 A[SYNTHETIC] */
    @Override // X.AnonymousClass215
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0B(com.facebook.react.uimanager.events.RCTModernEventEmitter r15) {
        /*
            r14 = this;
            r0 = 0
            r4 = r15
            X.C12060fs.A0P(r15, r0)
            android.view.MotionEvent r0 = r14.A00
            if (r0 != 0) goto L16
            java.lang.String r2 = "PointerEvent"
            java.lang.String r1 = "Cannot dispatch a Pointer that has no MotionEvent; the PointerEvent has been recycled"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            com.facebook.react.bridge.ReactSoftExceptionLogger.A00(r2, r0)
        L15:
            return
        L16:
            java.util.List<? extends com.facebook.react.bridge.WritableMap> r3 = r14.A04
            if (r3 != 0) goto L23
            java.util.List r3 = A02(r14)
            r14.A04 = r3
            if (r3 != 0) goto L23
            return
        L23:
            int r1 = r3.size()
            r0 = 1
            r2 = 0
            if (r1 <= r0) goto L2c
            r2 = 1
        L2c:
            java.util.Iterator r1 = r3.iterator()
        L30:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L15
            java.lang.Object r10 = r1.next()
            com.facebook.react.bridge.WritableMap r10 = (com.facebook.react.bridge.WritableMap) r10
            if (r2 == 0) goto L42
            com.facebook.react.bridge.WritableMap r10 = r10.copy()
        L42:
            int r5 = r14.A00
            int r6 = r14.A01
            java.lang.String r7 = r14.A02
            java.lang.String r0 = "_eventName"
            if (r7 != 0) goto L54
            X.C12060fs.A0a(r0)
            X.03u r0 = X.C008403u.createAndThrow()
            throw r0
        L54:
            short r9 = r14.A05
            r0 = -1
            r8 = 0
            if (r9 == r0) goto L5b
            r8 = 1
        L5b:
            r11 = 2
            int r0 = r7.hashCode()
            switch(r0) {
                case -1786514288: goto L69;
                case -1780335505: goto L6c;
                case -1304584214: goto L6f;
                case -1304316135: goto L72;
                case -1304250340: goto L75;
                case -1065042973: goto L78;
                case 383186882: goto L7b;
                case 1343400710: goto L85;
                default: goto L63;
            }
        L63:
            long r12 = r14.A02
            r4.receiveEvent(r5, r6, r7, r8, r9, r10, r11, r12)
            goto L30
        L69:
            java.lang.String r0 = "topPointerEnter"
            goto L87
        L6c:
            java.lang.String r0 = "topPointerLeave"
            goto L87
        L6f:
            java.lang.String r0 = "topPointerDown"
            goto L7d
        L72:
            java.lang.String r0 = "topPointerMove"
            goto L87
        L75:
            java.lang.String r0 = "topPointerOver"
            goto L87
        L78:
            java.lang.String r0 = "topPointerUp"
            goto L7d
        L7b:
            java.lang.String r0 = "topPointerCancel"
        L7d:
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto L63
            r11 = 3
            goto L63
        L85:
            java.lang.String r0 = "topPointerOut"
        L87:
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto L63
            r11 = 4
            goto L63
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C426822z.A0B(com.facebook.react.uimanager.events.RCTModernEventEmitter):void");
    }
}
