package com.facebook.react.uimanager;

import X.AbstractC08110jo;
import X.AbstractC08170jw;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C000200j;
import X.C005908h;
import X.C006008i;
import X.C01860Id;
import X.C04V;
import X.C06B;
import X.C07E;
import X.C08160jv;
import X.C08200k0;
import X.C08220k6;
import X.C08N;
import X.C0AU;
import X.C0IX;
import X.C0OD;
import X.C0jx;
import X.EnumC08040jh;
import X.EnumC08050ji;
import X.EnumC08060jj;
import X.EnumC08070jk;
import X.EnumC08080jl;
import X.EnumC08090jm;
import X.EnumC08100jn;
import X.EnumC08180jy;
import X.EnumC08210k1;
import X.InterfaceC08120jp;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class ReactShadowNodeImpl implements ReactShadowNode {
    public static final AbstractC08170jw A0N = C005908h.A01();
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public ReactShadowNodeImpl A06;
    public ReactShadowNodeImpl A07;
    public ReactShadowNodeImpl A08;
    public C0OD A09;
    public Integer A0A;
    public Integer A0B;
    public String A0C;
    public ArrayList A0D;
    public ArrayList A0E;
    public boolean A0F;
    public boolean A0H;
    public AbstractC08110jo A0J;
    public final float[] A0L;
    public boolean A0G = true;
    public int A0I = 0;
    public final boolean[] A0M = new boolean[9];
    public final C08N A0K = new C08N(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);

    /* JADX WARN: Removed duplicated region for block: B:18:0x0020  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0062  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0051  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0A(com.facebook.react.uimanager.ReactShadowNodeImpl r5) {
        /*
            r4 = 0
        L1:
            r2 = 8
            if (r4 > r2) goto L66
            if (r4 == 0) goto L32
            r0 = 2
            if (r4 == r0) goto L32
            r0 = 4
            if (r4 == r0) goto L32
            r0 = 5
            if (r4 == r0) goto L32
            r0 = 1
            if (r4 == r0) goto L3e
            r0 = 3
            if (r4 == r0) goto L3e
            float[] r1 = r5.A0L
            r0 = r1[r4]
        L1a:
            boolean r0 = X.C08220k6.A00(r0)
            if (r0 == 0) goto L54
            X.0jo r3 = r5.A0J
            X.0k1 r2 = X.EnumC08210k1.fromInt(r4)
            X.08N r0 = r5.A0K
            float[] r0 = r0.A02
            r1 = r0[r4]
        L2c:
            r3.setPadding(r2, r1)
        L2f:
            int r4 = r4 + 1
            goto L1
        L32:
            float[] r1 = r5.A0L
            r0 = r1[r4]
            boolean r0 = X.C08220k6.A00(r0)
            if (r0 == 0) goto L54
            r0 = 6
            goto L49
        L3e:
            float[] r1 = r5.A0L
            r0 = r1[r4]
            boolean r0 = X.C08220k6.A00(r0)
            if (r0 == 0) goto L54
            r0 = 7
        L49:
            r0 = r1[r0]
            boolean r0 = X.C08220k6.A00(r0)
            if (r0 == 0) goto L54
            r0 = r1[r2]
            goto L1a
        L54:
            boolean[] r0 = r5.A0M
            boolean r0 = r0[r4]
            X.0jo r3 = r5.A0J
            X.0k1 r2 = X.EnumC08210k1.fromInt(r4)
            r1 = r1[r4]
            if (r0 == 0) goto L2c
            r3.setPaddingPercent(r2, r1)
            goto L2f
        L66:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.ReactShadowNodeImpl.A0A(com.facebook.react.uimanager.ReactShadowNodeImpl):void");
    }

    public void A0p(C07E c07e) {
    }

    public boolean A12() {
        return false;
    }

    public boolean A13() {
        return false;
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public boolean A4p() {
        return false;
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public final void A4t() {
        this.A0G = false;
        if (A0E(this)) {
            A08();
        }
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public void A5I(C0AU c0au) {
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public void A7e(Object obj) {
    }

    public static AbstractC08110jo A07(AbstractC08170jw abstractC08170jw) {
        return new C08160jv(abstractC08170jw);
    }

    private final void A08() {
        AbstractC08110jo abstractC08110jo = this.A0J;
        if (abstractC08110jo != null) {
            abstractC08110jo.markLayoutSeen();
        }
    }

    public static final void A0B(ReactShadowNodeImpl reactShadowNodeImpl, int i) {
        ArrayList arrayList = reactShadowNodeImpl.A0D;
        if (arrayList == null) {
            throw new ArrayIndexOutOfBoundsException(C000200j.A07(i, "Index ", " out of bounds: node has no children"));
        }
        ReactShadowNodeImpl reactShadowNodeImpl2 = (ReactShadowNodeImpl) arrayList.remove(i);
        reactShadowNodeImpl2.A08 = null;
        AbstractC08110jo abstractC08110jo = reactShadowNodeImpl.A0J;
        if (abstractC08110jo != null && !reactShadowNodeImpl.A14()) {
            abstractC08110jo.removeChildAt(i);
        }
        reactShadowNodeImpl.A0N();
        int A06 = A06(reactShadowNodeImpl2);
        reactShadowNodeImpl.A0I -= A06;
        reactShadowNodeImpl.A09(-A06);
    }

    public static final void A0C(ReactShadowNodeImpl reactShadowNodeImpl, ReactShadowNodeImpl reactShadowNodeImpl2, int i) {
        ArrayList arrayList = reactShadowNodeImpl.A0D;
        if (arrayList == null) {
            arrayList = AnonymousClass001.A0Q(4);
            reactShadowNodeImpl.A0D = arrayList;
        }
        arrayList.add(i, reactShadowNodeImpl2);
        reactShadowNodeImpl2.A08 = reactShadowNodeImpl;
        AbstractC08110jo abstractC08110jo = reactShadowNodeImpl.A0J;
        if (abstractC08110jo != null && !reactShadowNodeImpl.A14()) {
            AbstractC08110jo abstractC08110jo2 = reactShadowNodeImpl2.A0J;
            if (abstractC08110jo2 == null) {
                throw AnonymousClass001.A0I(C000200j.A0K("Cannot add a child that doesn't have a YogaNode to a parent without a measure function! (Trying to add a '", reactShadowNodeImpl2.toString(), "' to a '", reactShadowNodeImpl.toString(), "')"));
            }
            abstractC08110jo.addChildAt(abstractC08110jo2, i);
        }
        reactShadowNodeImpl.A0N();
        int A06 = A06(reactShadowNodeImpl2);
        reactShadowNodeImpl.A0I += A06;
        reactShadowNodeImpl.A09(A06);
    }

    private final boolean A0D() {
        return this.A0J.isMeasureDefined();
    }

    public static final boolean A0E(ReactShadowNodeImpl reactShadowNodeImpl) {
        AbstractC08110jo abstractC08110jo = reactShadowNodeImpl.A0J;
        return abstractC08110jo != null && abstractC08110jo.hasNewLayout();
    }

    public static final boolean A0F(ReactShadowNodeImpl reactShadowNodeImpl) {
        AbstractC08110jo abstractC08110jo = reactShadowNodeImpl.A0J;
        return abstractC08110jo != null && abstractC08110jo.isDirty();
    }

    public final float A0G() {
        return this.A0J.getLayoutHeight();
    }

    public final float A0H() {
        return this.A0J.getLayoutWidth();
    }

    public final float A0I(int i) {
        return this.A0J.getLayoutPadding(EnumC08210k1.fromInt(i));
    }

    public final ReactShadowNodeImpl A0J(int i) {
        ArrayList arrayList = this.A0D;
        if (arrayList != null) {
            return (ReactShadowNodeImpl) arrayList.get(i);
        }
        throw new ArrayIndexOutOfBoundsException(C000200j.A07(i, "Index ", " out of bounds: node has no children"));
    }

    public final EnumC08100jn A0K() {
        return this.A0J.getLayoutDirection();
    }

    public final C08200k0 A0L() {
        return this.A0J.getHeight();
    }

    public final C08200k0 A0M() {
        return this.A0J.getWidth();
    }

    public void A0N() {
        if (this.A0G) {
            return;
        }
        this.A0G = true;
        ReactShadowNodeImpl reactShadowNodeImpl = this.A08;
        if (reactShadowNodeImpl != null) {
            reactShadowNodeImpl.A0N();
        }
    }

    public final void A0P() {
        this.A0J.setFlexBasisAuto();
    }

    public final void A0Q() {
        this.A0J.setHeightAuto();
    }

    public final void A0R() {
        this.A0J.setWidthAuto();
    }

    public final void A0S(float f) {
        this.A0J.setFlexBasis(f);
    }

    public final void A0T(float f) {
        this.A0J.setFlexBasisPercent(f);
    }

    public final void A0U(float f) {
        this.A0J.setAspectRatio(f);
    }

    public final void A0V(float f) {
        this.A0J.setHeight(f);
    }

    public final void A0W(float f) {
        this.A0J.setHeightPercent(f);
    }

    public final void A0X(float f) {
        this.A0J.setMaxHeight(f);
    }

    public final void A0Y(float f) {
        this.A0J.setMaxHeightPercent(f);
    }

    public final void A0Z(float f) {
        this.A0J.setMaxWidth(f);
    }

    public final void A0a(float f) {
        this.A0J.setMaxWidthPercent(f);
    }

    public final void A0b(float f) {
        this.A0J.setMinHeight(f);
    }

    public final void A0c(float f) {
        this.A0J.setMinHeightPercent(f);
    }

    public final void A0d(float f) {
        this.A0J.setMinWidth(f);
    }

    public final void A0e(float f) {
        this.A0J.setMinWidthPercent(f);
    }

    public final void A0f(float f) {
        this.A0J.setWidth(f);
    }

    public final void A0g(float f) {
        this.A0J.setWidthPercent(f);
    }

    public final void A0h(int i) {
        this.A0J.setMarginAuto(EnumC08210k1.fromInt(i));
    }

    public void A0i(int i, float f) {
        this.A0L[i] = f;
        this.A0M[i] = false;
        A0A(this);
    }

    public final void A0j(int i, float f) {
        this.A0J.setBorder(EnumC08210k1.fromInt(i), f);
    }

    public final void A0k(int i, float f) {
        this.A0J.setMargin(EnumC08210k1.fromInt(i), f);
    }

    public final void A0l(int i, float f) {
        this.A0J.setMarginPercent(EnumC08210k1.fromInt(i), f);
    }

    public final void A0m(int i, float f) {
        this.A0L[i] = f;
        this.A0M[i] = !C08220k6.A00(f);
        A0A(this);
    }

    public final void A0n(int i, float f) {
        this.A0J.setPosition(EnumC08210k1.fromInt(i), f);
    }

    public final void A0o(int i, float f) {
        this.A0J.setPositionPercent(EnumC08210k1.fromInt(i), f);
    }

    public final void A0q(C0IX c0ix) {
        this.A0J.setBaselineFunction(c0ix);
    }

    public final void A0r(EnumC08180jy enumC08180jy) {
        this.A0J.setAlignContent(enumC08180jy);
    }

    public final void A0s(EnumC08180jy enumC08180jy) {
        this.A0J.setAlignItems(enumC08180jy);
    }

    public final void A0t(EnumC08180jy enumC08180jy) {
        this.A0J.setAlignSelf(enumC08180jy);
    }

    public final void A0u(EnumC08100jn enumC08100jn) {
        this.A0J.setDirection(enumC08100jn);
    }

    public final void A0v(EnumC08070jk enumC08070jk) {
        this.A0J.setDisplay(enumC08070jk);
    }

    public final void A0w(EnumC08080jl enumC08080jl) {
        this.A0J.setFlexDirection(enumC08080jl);
    }

    public final void A0x(C0jx c0jx) {
        this.A0J.setJustifyContent(c0jx);
    }

    public final void A0y(InterfaceC08120jp interfaceC08120jp) {
        this.A0J.setMeasureFunction(interfaceC08120jp);
    }

    public final void A0z(EnumC08060jj enumC08060jj) {
        this.A0J.setOverflow(enumC08060jj);
    }

    public final void A10(EnumC08040jh enumC08040jh) {
        this.A0J.setPositionType(enumC08040jh);
    }

    public final void A11(EnumC08050ji enumC08050ji) {
        this.A0J.setWrap(enumC08050ji);
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public final void A1W(float f, float f2) {
        this.A0J.calculateLayout(f, f2);
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public void A2B() {
        AbstractC08110jo abstractC08110jo = this.A0J;
        if (abstractC08110jo != null) {
            abstractC08110jo.reset();
            C04V.A00().A6y(abstractC08110jo);
        }
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public final int A2i() {
        ArrayList arrayList = this.A0D;
        if (arrayList == null) {
            return 0;
        }
        return arrayList.size();
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public final float A3B() {
        return this.A0J.getLayoutX();
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public final float A3C() {
        return this.A0J.getLayoutY();
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public final void A7c(boolean z) {
        boolean z2 = true;
        C01860Id.A05(AnonymousClass000.A1U(this.A08), "Must remove from no opt parent first");
        C01860Id.A05(AnonymousClass000.A1U(this.A07), "Must remove from native parent first");
        ArrayList arrayList = this.A0E;
        if (arrayList != null && arrayList.size() != 0) {
            z2 = false;
        }
        C01860Id.A05(z2, "Must remove all native children first");
        this.A0F = z;
    }

    public void setColumnGap(float f) {
        this.A0J.setGap(EnumC08090jm.COLUMN, f);
    }

    public void setFlex(float f) {
        this.A0J.setFlex(f);
    }

    public void setFlexGrow(float f) {
        this.A0J.setFlexGrow(f);
    }

    public void setFlexShrink(float f) {
        this.A0J.setFlexShrink(f);
    }

    public void setGap(float f) {
        this.A0J.setGap(EnumC08090jm.ALL, f);
    }

    public void setRowGap(float f) {
        this.A0J.setGap(EnumC08090jm.ROW, f);
    }

    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[");
        A0h.append(this.A0C);
        A0h.append(" ");
        A0h.append(this.A00);
        return AnonymousClass000.A0P("]", A0h);
    }

    public ReactShadowNodeImpl() {
        float[] fArr = new float[9];
        this.A0L = fArr;
        if (A4p()) {
            this.A0J = null;
            return;
        }
        AbstractC08110jo abstractC08110jo = (AbstractC08110jo) C04V.A00().A18();
        abstractC08110jo = abstractC08110jo == null ? A07(A0N) : abstractC08110jo;
        this.A0J = abstractC08110jo;
        abstractC08110jo.setData(this);
        Arrays.fill(fArr, Float.NaN);
    }

    public static int A06(ReactShadowNodeImpl reactShadowNodeImpl) {
        Integer A3N = reactShadowNodeImpl.A3N();
        if (A3N == AnonymousClass003.A0C) {
            return reactShadowNodeImpl.A0I;
        }
        if (A3N == AnonymousClass003.A01) {
            return 1 + reactShadowNodeImpl.A0I;
        }
        return 1;
    }

    private void A09(int i) {
        Integer A3N = A3N();
        Integer num = AnonymousClass003.A00;
        if (A3N != num) {
            for (ReactShadowNodeImpl reactShadowNodeImpl = this.A08; reactShadowNodeImpl != null; reactShadowNodeImpl = reactShadowNodeImpl.A08) {
                reactShadowNodeImpl.A0I += i;
                if (reactShadowNodeImpl.A3N() == num) {
                    return;
                }
            }
        }
    }

    public final void A0O() {
        if (!A4p()) {
            this.A0J.dirty();
            return;
        }
        ReactShadowNodeImpl reactShadowNodeImpl = this.A08;
        if (reactShadowNodeImpl != null) {
            reactShadowNodeImpl.A0O();
        }
    }

    public boolean A14() {
        return A0D();
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public Iterable A1X() {
        if (A13()) {
            return null;
        }
        return this.A0D;
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public final Integer A3N() {
        return (A4p() || this.A0F) ? AnonymousClass003.A0C : A12() ? AnonymousClass003.A01 : AnonymousClass003.A00;
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public final void A73() {
        if (A2i() == 0) {
            return;
        }
        int i = 0;
        int A2i = A2i();
        while (true) {
            A2i--;
            if (A2i < 0) {
                ArrayList arrayList = this.A0D;
                C01860Id.A02(arrayList);
                arrayList.clear();
                A0N();
                this.A0I -= i;
                A09(-i);
                return;
            }
            AbstractC08110jo abstractC08110jo = this.A0J;
            if (abstractC08110jo != null && !A14()) {
                abstractC08110jo.removeChildAt(A2i);
            }
            ReactShadowNodeImpl A0J = A0J(A2i);
            A0J.A08 = null;
            i += A06(A0J);
            A0J.A2B();
        }
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public final void A8I(C006008i c006008i) {
        Class<?> cls = getClass();
        Map map = C06B.A00;
        ViewManagerPropertyUpdater$ShadowNodeSetter viewManagerPropertyUpdater$ShadowNodeSetter = (ViewManagerPropertyUpdater$ShadowNodeSetter) map.get(cls);
        if (viewManagerPropertyUpdater$ShadowNodeSetter == null) {
            viewManagerPropertyUpdater$ShadowNodeSetter = (ViewManagerPropertyUpdater$ShadowNodeSetter) C06B.A00(cls);
            if (viewManagerPropertyUpdater$ShadowNodeSetter == null) {
                viewManagerPropertyUpdater$ShadowNodeSetter = new ViewManagerPropertyUpdater$FallbackShadowNodeSetter(cls);
            }
            map.put(cls, viewManagerPropertyUpdater$ShadowNodeSetter);
        }
        Iterator entryIterator = c006008i.A00.getEntryIterator();
        while (entryIterator.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(entryIterator);
            viewManagerPropertyUpdater$ShadowNodeSetter.A7m(this, A0p.getValue(), AnonymousClass000.A0U(A0p));
        }
    }

    @Override // com.facebook.react.uimanager.ReactShadowNode
    public void A7t(C0OD c0od) {
        this.A09 = c0od;
    }
}
