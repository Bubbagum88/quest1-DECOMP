package X;

import android.view.MotionEvent;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.uimanager.events.RCTEventEmitter;
import java.util.List;

/* renamed from: X.0Nh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02700Nh extends AbstractC001903z {
    public static final C0FE A06 = new C0FE(6);
    public MotionEvent A00;
    public C02n A01;
    public String A02;
    public short A03 = -1;
    public C04S A04;
    public List A05;

    @Override // X.AbstractC001903z
    public final void A0C() {
        this.A05 = null;
        MotionEvent motionEvent = this.A00;
        this.A00 = null;
        if (motionEvent != null) {
            motionEvent.recycle();
        }
        try {
            A06.A6y(this);
        } catch (IllegalStateException e) {
            ReactSoftExceptionLogger.logSoftException("PointerEvent", e);
        }
    }

    public static C02700Nh A02(MotionEvent motionEvent, C02n c02n, String str, int i) {
        C02700Nh c02700Nh = (C02700Nh) A06.A18();
        if (c02700Nh == null) {
            c02700Nh = new C02700Nh();
        }
        C01860Id.A02(motionEvent);
        c02700Nh.A05(c02n.A03, motionEvent.getEventTime(), i);
        c02700Nh.A02 = str;
        c02700Nh.A00 = MotionEvent.obtain(motionEvent);
        c02700Nh.A03 = (short) 0;
        c02700Nh.A01 = c02n;
        return c02700Nh;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002b  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.util.List A03() {
        /*
            r3 = this;
            android.view.MotionEvent r0 = r3.A00
            int r2 = r0.getActionIndex()
            java.lang.String r1 = r3.A02
            int r0 = r1.hashCode()
            switch(r0) {
                case -1786514288: goto L11;
                case -1780335505: goto L14;
                case -1304584214: goto L17;
                case -1304316135: goto L1a;
                case -1304250340: goto L1d;
                case -1065042973: goto L20;
                case 383186882: goto L23;
                case 1343400710: goto L42;
                default: goto Lf;
            }
        Lf:
            r2 = 0
        L10:
            return r2
        L11:
            java.lang.String r0 = "topPointerEnter"
            goto L44
        L14:
            java.lang.String r0 = "topPointerLeave"
            goto L44
        L17:
            java.lang.String r0 = "topPointerDown"
            goto L44
        L1a:
            java.lang.String r0 = "topPointerMove"
            goto L25
        L1d:
            java.lang.String r0 = "topPointerOver"
            goto L44
        L20:
            java.lang.String r0 = "topPointerUp"
            goto L44
        L23:
            java.lang.String r0 = "topPointerCancel"
        L25:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lf
            java.util.ArrayList r2 = X.AnonymousClass000.A0i()
            r1 = 0
        L30:
            android.view.MotionEvent r0 = r3.A00
            int r0 = r0.getPointerCount()
            if (r1 >= r0) goto L10
            com.facebook.react.bridge.WritableMap r0 = r3.A01(r1)
            r2.add(r0)
            int r1 = r1 + 1
            goto L30
        L42:
            java.lang.String r0 = "topPointerOut"
        L44:
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto Lf
            com.facebook.react.bridge.WritableMap r0 = r3.A01(r2)
            com.facebook.react.bridge.WritableMap[] r0 = new com.facebook.react.bridge.WritableMap[]{r0}
            java.util.List r2 = java.util.Arrays.asList(r0)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02700Nh.A03():java.util.List");
    }

    @Override // X.AbstractC001903z
    public final C04S A09() {
        C04S c04s = this.A04;
        if (c04s != null) {
            return c04s;
        }
        C04S c04s2 = new C04S() { // from class: X.0Ni
            /* JADX WARN: Code restructure failed: missing block: B:25:0x0051, code lost:
            
                if (r6.equals(r0) != false) goto L5;
             */
            @Override // X.C04S
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final boolean A4v(int r5, java.lang.String r6) {
                /*
                    r4 = this;
                    int r0 = r6.hashCode()
                    switch(r0) {
                        case -1304584214: goto L3b;
                        case -1304316135: goto L3e;
                        case -1304250340: goto L41;
                        case -1065042973: goto L44;
                        case 383186882: goto L47;
                        case 1343400710: goto L4a;
                        default: goto L7;
                    }
                L7:
                    r1 = 0
                L8:
                    r3 = 0
                    if (r1 == 0) goto L3a
                    X.0Nh r2 = X.C02700Nh.this
                    X.02n r0 = r2.A01
                    java.util.Map r1 = r0.A05
                    int r0 = r0.A00
                    java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
                    java.lang.Object r0 = r1.get(r0)
                    java.util.List r0 = (java.util.List) r0
                    java.util.Iterator r1 = r0.iterator()
                L21:
                    boolean r0 = r1.hasNext()
                    if (r0 == 0) goto L3a
                    java.lang.Object r0 = r1.next()
                    X.08H r0 = (X.C08H) r0
                    int r0 = r0.A00
                    if (r0 != r5) goto L21
                    java.lang.String r0 = r2.A02
                    boolean r0 = r6.equals(r0)
                    if (r0 == 0) goto L21
                    r3 = 1
                L3a:
                    return r3
                L3b:
                    java.lang.String r0 = "topPointerDown"
                    goto L4c
                L3e:
                    java.lang.String r0 = "topPointerMove"
                    goto L4c
                L41:
                    java.lang.String r0 = "topPointerOver"
                    goto L4c
                L44:
                    java.lang.String r0 = "topPointerUp"
                    goto L4c
                L47:
                    java.lang.String r0 = "topPointerCancel"
                    goto L4c
                L4a:
                    java.lang.String r0 = "topPointerOut"
                L4c:
                    boolean r0 = r6.equals(r0)
                    r1 = 1
                    if (r0 != 0) goto L8
                    goto L7
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C02710Ni.A4v(int, java.lang.String):boolean");
            }
        };
        this.A04 = c04s2;
        return c04s2;
    }

    @Override // X.AbstractC001903z
    public final String A0A() {
        return this.A02;
    }

    @Override // X.AbstractC001903z
    public final short A0B() {
        return this.A03;
    }

    @Override // X.AbstractC001903z
    public final void A0D(RCTEventEmitter rCTEventEmitter) {
        if (this.A00 == null) {
            ReactSoftExceptionLogger.logSoftException("PointerEvent", AnonymousClass000.A0G("Cannot dispatch a Pointer that has no MotionEvent; the PointerEvehas been recycled"));
            return;
        }
        List list = this.A05;
        if (list == null) {
            list = A03();
            this.A05 = list;
            if (list == null) {
                return;
            }
        }
        boolean z = list.size() > 1;
        for (WritableMap writableMap : this.A05) {
            if (z) {
                writableMap = writableMap.copy();
            }
            rCTEventEmitter.receiveEvent(super.A03, this.A02, writableMap);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x0055 A[SYNTHETIC] */
    @Override // X.AbstractC001903z
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0E(com.facebook.react.uimanager.events.RCTModernEventEmitter r12) {
        /*
            r11 = this;
            android.view.MotionEvent r0 = r11.A00
            if (r0 != 0) goto L10
            java.lang.String r1 = "PointerEvent"
            java.lang.String r0 = "Cannot dispatch a Pointer that has no MotionEvent; the PointerEvehas been recycled"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            com.facebook.react.bridge.ReactSoftExceptionLogger.logSoftException(r1, r0)
        Lf:
            return
        L10:
            java.util.List r0 = r11.A05
            if (r0 != 0) goto L1d
            java.util.List r0 = r11.A03()
            r11.A05 = r0
            if (r0 != 0) goto L1d
            return
        L1d:
            int r1 = r0.size()
            r0 = 1
            r2 = 0
            if (r1 <= r0) goto L26
            r2 = 1
        L26:
            java.util.List r0 = r11.A05
            java.util.Iterator r1 = r0.iterator()
        L2c:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto Lf
            java.lang.Object r9 = r1.next()
            com.facebook.react.bridge.WritableMap r9 = (com.facebook.react.bridge.WritableMap) r9
            if (r2 == 0) goto L3e
            com.facebook.react.bridge.WritableMap r9 = r9.copy()
        L3e:
            int r4 = r11.A00
            int r5 = r11.A03
            java.lang.String r6 = r11.A02
            short r8 = r11.A03
            r0 = -1
            r7 = 0
            if (r8 == r0) goto L4b
            r7 = 1
        L4b:
            if (r6 == 0) goto L54
            int r0 = r6.hashCode()
            switch(r0) {
                case -1786514288: goto L5a;
                case -1780335505: goto L5d;
                case -1304584214: goto L60;
                case -1304316135: goto L63;
                case -1304250340: goto L66;
                case -1065042973: goto L69;
                case 383186882: goto L6c;
                case 1343400710: goto L74;
                default: goto L54;
            }
        L54:
            r10 = 2
        L55:
            r3 = r12
            r3.receiveEvent(r4, r5, r6, r7, r8, r9, r10)
            goto L2c
        L5a:
            java.lang.String r0 = "topPointerEnter"
            goto L76
        L5d:
            java.lang.String r0 = "topPointerLeave"
            goto L76
        L60:
            java.lang.String r0 = "topPointerDown"
            goto L6e
        L63:
            java.lang.String r0 = "topPointerMove"
            goto L76
        L66:
            java.lang.String r0 = "topPointerOver"
            goto L76
        L69:
            java.lang.String r0 = "topPointerUp"
            goto L6e
        L6c:
            java.lang.String r0 = "topPointerCancel"
        L6e:
            boolean r0 = r6.equals(r0)
            r10 = 3
            goto L7b
        L74:
            java.lang.String r0 = "topPointerOut"
        L76:
            boolean r0 = r6.equals(r0)
            r10 = 4
        L7b:
            if (r0 != 0) goto L55
            goto L54
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02700Nh.A0E(com.facebook.react.uimanager.events.RCTModernEventEmitter):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x00ea, code lost:
    
        if (r1 != 16) goto L30;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.react.bridge.WritableMap A01(int r11) {
        /*
            Method dump skipped, instructions count: 310
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02700Nh.A01(int):com.facebook.react.bridge.WritableMap");
    }

    /* JADX WARN: Removed duplicated region for block: B:3:0x0009 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A04(java.lang.String r3) {
        /*
            int r0 = r3.hashCode()
            r2 = 1
            r1 = 0
            switch(r0) {
                case -1780335505: goto La;
                case -1065042973: goto Ld;
                case 1343400710: goto L10;
                default: goto L9;
            }
        L9:
            return r1
        La:
            java.lang.String r0 = "topPointerLeave"
            goto L12
        Ld:
            java.lang.String r0 = "topPointerUp"
            goto L12
        L10:
            java.lang.String r0 = "topPointerOut"
        L12:
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L9
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02700Nh.A04(java.lang.String):boolean");
    }
}
