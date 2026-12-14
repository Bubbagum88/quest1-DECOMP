package X;

import android.util.SparseBooleanArray;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.ReactShadowNodeImpl;
import com.facebook.systrace.Systrace;
import java.util.ArrayList;

/* renamed from: X.0AU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AU {
    public final SparseBooleanArray A00 = new SparseBooleanArray();
    public final C08P A01;
    public final C07E A02;

    public static void A00(C0AU c0au, ReactShadowNode reactShadowNode) {
        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
        int i = reactShadowNodeImpl.A00;
        SparseBooleanArray sparseBooleanArray = c0au.A00;
        if (sparseBooleanArray.get(i)) {
            return;
        }
        sparseBooleanArray.put(i, true);
        int i2 = reactShadowNodeImpl.A04;
        int i3 = reactShadowNodeImpl.A05;
        for (ReactShadowNodeImpl reactShadowNodeImpl2 = reactShadowNodeImpl.A08; reactShadowNodeImpl2 != null && reactShadowNodeImpl2.A3N() != AnonymousClass003.A00; reactShadowNodeImpl2 = reactShadowNodeImpl2.A08) {
            if (!reactShadowNodeImpl2.A4p()) {
                i2 += Math.round(reactShadowNodeImpl2.A3B());
                i3 += Math.round(reactShadowNodeImpl2.A3C());
            }
        }
        c0au.A04(reactShadowNode, i2, i3);
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0045, code lost:
    
        r3 = r3 + r1;
        r7 = r4;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(X.C0AU r6, com.facebook.react.uimanager.ReactShadowNode r7, com.facebook.react.uimanager.ReactShadowNode r8, int r9) {
        /*
            r4 = r7
            com.facebook.react.uimanager.ReactShadowNodeImpl r4 = (com.facebook.react.uimanager.ReactShadowNodeImpl) r4
            com.facebook.react.uimanager.ReactShadowNodeImpl r2 = r4.A0J(r9)
            r1 = 0
            r3 = 0
        L9:
            int r0 = r4.A2i()
            if (r1 >= r0) goto L68
            com.facebook.react.uimanager.ReactShadowNodeImpl r0 = r4.A0J(r1)
            if (r2 != r0) goto L50
            java.lang.Integer r0 = r7.A3N()
            java.lang.Integer r5 = X.AnonymousClass003.A00
            if (r0 == r5) goto L58
        L1d:
            java.lang.Integer r0 = r7.A3N()
            if (r0 == r5) goto L58
            r0 = r7
            com.facebook.react.uimanager.ReactShadowNodeImpl r0 = (com.facebook.react.uimanager.ReactShadowNodeImpl) r0
            com.facebook.react.uimanager.ReactShadowNodeImpl r4 = r0.A08
            if (r4 == 0) goto L67
            java.lang.Integer r1 = r7.A3N()
            java.lang.Integer r0 = X.AnonymousClass003.A01
            boolean r0 = X.AnonymousClass000.A1W(r1, r0)
            int r3 = r3 + r0
            com.facebook.react.uimanager.ReactShadowNodeImpl r7 = (com.facebook.react.uimanager.ReactShadowNodeImpl) r7
            r2 = 0
            r1 = 0
        L39:
            int r0 = r4.A2i()
            if (r2 >= r0) goto L6d
            com.facebook.react.uimanager.ReactShadowNodeImpl r0 = r4.A0J(r2)
            if (r7 != r0) goto L48
            int r3 = r3 + r1
            r7 = r4
            goto L1d
        L48:
            int r0 = com.facebook.react.uimanager.ReactShadowNodeImpl.A06(r0)
            int r1 = r1 + r0
            int r2 = r2 + 1
            goto L39
        L50:
            int r0 = com.facebook.react.uimanager.ReactShadowNodeImpl.A06(r0)
            int r3 = r3 + r0
            int r1 = r1 + 1
            goto L9
        L58:
            java.lang.Integer r1 = r8.A3N()
            java.lang.Integer r0 = X.AnonymousClass003.A0C
            if (r1 == r0) goto L64
            r6.A06(r7, r8, r3)
            return
        L64:
            r6.A05(r7, r8, r3)
        L67:
            return
        L68:
            java.lang.String r0 = "Child "
            int r3 = r2.A00
            goto L71
        L6d:
            java.lang.String r0 = "Child "
            int r3 = r7.A00
        L71:
            java.lang.String r2 = " was not a child of "
            int r1 = r4.A00
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r0)
            r0.append(r3)
            java.lang.String r0 = X.AnonymousClass000.A0Q(r2, r0, r1)
            java.lang.RuntimeException r0 = X.AnonymousClass001.A0I(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AU.A01(X.0AU, com.facebook.react.uimanager.ReactShadowNode, com.facebook.react.uimanager.ReactShadowNode, int):void");
    }

    public static void A02(C0AU c0au, ReactShadowNode reactShadowNode, C006008i c006008i) {
        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
        ReactShadowNodeImpl reactShadowNodeImpl2 = reactShadowNodeImpl.A08;
        if (reactShadowNodeImpl2 == null) {
            reactShadowNode.A7c(false);
            return;
        }
        ArrayList arrayList = reactShadowNodeImpl2.A0D;
        int indexOf = arrayList == null ? -1 : arrayList.indexOf(reactShadowNodeImpl);
        ReactShadowNodeImpl.A0B(reactShadowNodeImpl2, indexOf);
        A03(c0au, reactShadowNode, false);
        reactShadowNode.A7c(false);
        C07E c07e = c0au.A02;
        C0OD c0od = reactShadowNodeImpl.A09;
        C01860Id.A02(c0od);
        int i = reactShadowNodeImpl.A00;
        String str = reactShadowNodeImpl.A0C;
        C01860Id.A02(str);
        c07e.A01(c006008i, c0od, str, i);
        ReactShadowNodeImpl.A0C(reactShadowNodeImpl2, reactShadowNodeImpl, indexOf);
        A01(c0au, reactShadowNodeImpl2, reactShadowNode, indexOf);
        for (int i2 = 0; i2 < reactShadowNode.A2i(); i2++) {
            A01(c0au, reactShadowNode, reactShadowNodeImpl.A0J(i2), i2);
        }
        C01860Id.A04(AnonymousClass000.A1P(reactShadowNodeImpl.A01));
        SparseBooleanArray sparseBooleanArray = c0au.A00;
        sparseBooleanArray.size();
        C01860Id.A04(sparseBooleanArray.size() == 0);
        A00(c0au, reactShadowNode);
        for (int i3 = 0; i3 < reactShadowNode.A2i(); i3++) {
            A00(c0au, reactShadowNodeImpl.A0J(i3));
        }
        sparseBooleanArray.clear();
    }

    private void A06(ReactShadowNode reactShadowNode, ReactShadowNode reactShadowNode2, int i) {
        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
        ReactShadowNodeImpl reactShadowNodeImpl2 = (ReactShadowNodeImpl) reactShadowNode2;
        Integer A3N = reactShadowNodeImpl.A3N();
        Integer num = AnonymousClass003.A00;
        C01860Id.A04(AnonymousClass000.A1W(A3N, num));
        C01860Id.A04(reactShadowNodeImpl2.A3N() != AnonymousClass003.A0C);
        ArrayList arrayList = reactShadowNodeImpl.A0E;
        if (arrayList == null) {
            arrayList = AnonymousClass001.A0Q(4);
            reactShadowNodeImpl.A0E = arrayList;
        }
        arrayList.add(i, reactShadowNodeImpl2);
        reactShadowNodeImpl2.A07 = reactShadowNodeImpl;
        C07E c07e = this.A02;
        c07e.A04.add(new C0DA(c07e, null, null, new AnonymousClass074[]{new AnonymousClass074(reactShadowNodeImpl2.A00, i)}, reactShadowNodeImpl.A00));
        if (reactShadowNode2.A3N() != num) {
            A05(reactShadowNode, reactShadowNode2, i + 1);
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:102:0x0160  */
    /* JADX WARN: Removed duplicated region for block: B:103:0x001d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:104:0x016c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:107:0x0174  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x001d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:109:0x00e0 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:112:0x00e6 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:116:0x001d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0022 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:118:0x0022 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00af A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x00ee A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x001d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x0022 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00f9 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0104 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:76:0x010f A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x011a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x012e A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0136  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x001d A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0142 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0148 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0022 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0158 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A07(X.C006008i r17) {
        /*
            Method dump skipped, instructions count: 474
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AU.A07(X.08i):boolean");
    }

    public C0AU(C08P c08p, C07E c07e) {
        this.A02 = c07e;
        this.A01 = c08p;
    }

    public static void A03(C0AU c0au, ReactShadowNode reactShadowNode, boolean z) {
        if (reactShadowNode.A3N() != AnonymousClass003.A00) {
            for (int A2i = reactShadowNode.A2i() - 1; A2i >= 0; A2i--) {
                A03(c0au, ((ReactShadowNodeImpl) reactShadowNode).A0J(A2i), z);
            }
        }
        ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
        ReactShadowNodeImpl reactShadowNodeImpl2 = reactShadowNodeImpl.A07;
        if (reactShadowNodeImpl2 != null) {
            C01860Id.A02(reactShadowNodeImpl2.A0E);
            int indexOf = reactShadowNodeImpl2.A0E.indexOf(reactShadowNodeImpl);
            C01860Id.A02(reactShadowNodeImpl2.A0E);
            ((ReactShadowNodeImpl) reactShadowNodeImpl2.A0E.remove(indexOf)).A07 = null;
            C07E c07e = c0au.A02;
            c07e.A04.add(new C0DA(c07e, new int[]{indexOf}, z ? new int[]{reactShadowNodeImpl.A00} : null, null, reactShadowNodeImpl2.A00));
        }
    }

    private void A04(ReactShadowNode reactShadowNode, final int i, final int i2) {
        ReactShadowNodeImpl reactShadowNodeImpl;
        ReactShadowNodeImpl reactShadowNodeImpl2;
        if (reactShadowNode.A3N() == AnonymousClass003.A0C || (reactShadowNodeImpl2 = (reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode).A07) == null) {
            for (int i3 = 0; i3 < reactShadowNode.A2i(); i3++) {
                ReactShadowNodeImpl A0J = ((ReactShadowNodeImpl) reactShadowNode).A0J(i3);
                int i4 = A0J.A00;
                SparseBooleanArray sparseBooleanArray = this.A00;
                if (!sparseBooleanArray.get(i4)) {
                    sparseBooleanArray.put(i4, true);
                    A04(A0J, A0J.A04 + i, A0J.A05 + i2);
                }
            }
            return;
        }
        final int i5 = reactShadowNodeImpl.A00;
        final C07E c07e = this.A02;
        ReactShadowNodeImpl reactShadowNodeImpl3 = reactShadowNodeImpl.A06;
        if (reactShadowNodeImpl3 == null) {
            reactShadowNodeImpl3 = reactShadowNodeImpl2;
        }
        final int i6 = reactShadowNodeImpl3.A00;
        final int i7 = reactShadowNodeImpl.A03;
        final int i8 = reactShadowNodeImpl.A02;
        c07e.A04.add(new C0O0(i6, i5, i, i2, i7, i8) { // from class: X.0D6
            public final int A00;
            public final int A01;
            public final int A02;
            public final int A03;
            public final int A04;

            {
                super(C07E.this, i5);
                this.A01 = i6;
                this.A03 = i;
                this.A04 = i2;
                this.A02 = i7;
                this.A00 = i8;
                Systrace.A08("updateLayout", super.A00, 33554432L);
            }

            /* JADX WARN: Code restructure failed: missing block: B:16:0x0066, code lost:
            
                if (r3.needsCustomLayoutForChildren() == false) goto L16;
             */
            @Override // X.C07J
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A2N() {
                /*
                    Method dump skipped, instructions count: 272
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0D6.A2N():void");
            }
        });
    }

    private void A05(ReactShadowNode reactShadowNode, ReactShadowNode reactShadowNode2, int i) {
        C01860Id.A04(reactShadowNode2.A3N() != AnonymousClass003.A00);
        for (int i2 = 0; i2 < reactShadowNode2.A2i(); i2++) {
            ReactShadowNodeImpl A0J = ((ReactShadowNodeImpl) reactShadowNode2).A0J(i2);
            C01860Id.A04(AnonymousClass000.A1U(A0J.A07));
            ReactShadowNodeImpl reactShadowNodeImpl = (ReactShadowNodeImpl) reactShadowNode;
            ArrayList arrayList = reactShadowNodeImpl.A0E;
            int size = arrayList == null ? 0 : arrayList.size();
            if (A0J.A3N() == AnonymousClass003.A0C) {
                A05(reactShadowNode, A0J, i);
            } else {
                A06(reactShadowNode, A0J, i);
            }
            ArrayList arrayList2 = reactShadowNodeImpl.A0E;
            i += (arrayList2 == null ? 0 : arrayList2.size()) - size;
        }
    }
}
