package com.facebook.yoga;

import X.AbstractC08110jo;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C01860Id;
import X.C08200k0;
import X.C0IX;
import X.C0jx;
import X.EnumC08040jh;
import X.EnumC08050ji;
import X.EnumC08060jj;
import X.EnumC08070jk;
import X.EnumC08080jl;
import X.EnumC08090jm;
import X.EnumC08100jn;
import X.EnumC08140jr;
import X.EnumC08180jy;
import X.EnumC08190jz;
import X.EnumC08210k1;
import X.InterfaceC08120jp;
import android.text.Layout;
import android.text.Spannable;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.views.text.ReactTextShadowNode;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class YogaNodeJNIBase extends AbstractC08110jo implements Cloneable {
    public float[] arr;
    public C0IX mBaselineFunction;
    public List mChildren;
    public Object mData;
    public boolean mHasNewLayout;
    public int mLayoutDirection;
    public InterfaceC08120jp mMeasureFunction;
    public long mNativePointer;
    public YogaNodeJNIBase mOwner;

    public final long measure(float f, int i, float f2, int i2) {
        if (AnonymousClass000.A1T(this.mMeasureFunction)) {
            return this.mMeasureFunction.A4x(EnumC08140jr.fromInt(i), EnumC08140jr.fromInt(i2), this, f, f2);
        }
        throw AnonymousClass001.A0I("Measure function isn't defined!");
    }

    @Override // X.AbstractC08110jo
    public void reset() {
        this.mMeasureFunction = null;
        this.mBaselineFunction = null;
        this.mData = null;
        this.arr = null;
        this.mHasNewLayout = true;
        this.mLayoutDirection = 0;
        YogaNative.jni_YGNodeResetJNI(this.mNativePointer);
    }

    private final long replaceChild(YogaNodeJNIBase yogaNodeJNIBase, int i) {
        List list = this.mChildren;
        if (list == null) {
            throw AnonymousClass000.A0G("Cannot replace child. YogaNode does not have children");
        }
        list.remove(i);
        this.mChildren.add(i, yogaNodeJNIBase);
        yogaNodeJNIBase.mOwner = this;
        return yogaNodeJNIBase.mNativePointer;
    }

    @Override // X.AbstractC08110jo
    public void addChildAt(AbstractC08110jo abstractC08110jo, int i) {
        if (abstractC08110jo instanceof YogaNodeJNIBase) {
            YogaNodeJNIBase yogaNodeJNIBase = (YogaNodeJNIBase) abstractC08110jo;
            if (yogaNodeJNIBase.mOwner != null) {
                throw AnonymousClass000.A0G("Child already has a parent, it must be removed first.");
            }
            List list = this.mChildren;
            if (list == null) {
                list = AnonymousClass001.A0Q(4);
                this.mChildren = list;
            }
            list.add(i, yogaNodeJNIBase);
            yogaNodeJNIBase.mOwner = this;
            YogaNative.jni_YGNodeInsertChildJNI(this.mNativePointer, yogaNodeJNIBase.mNativePointer, i);
        }
    }

    public final float baseline(float f, float f2) {
        Layout A02;
        ReactTextShadowNode reactTextShadowNode = this.mBaselineFunction.A00;
        Spannable spannable = reactTextShadowNode.A00;
        C01860Id.A03(spannable, "Spannable element has not been prepared in onBeforeLayout");
        A02 = reactTextShadowNode.A02(spannable, EnumC08140jr.EXACTLY, f);
        return A02.getLineBaseline(A02.getLineCount() - 1);
    }

    @Override // X.AbstractC08110jo
    public void dirty() {
        YogaNative.jni_YGNodeMarkDirtyJNI(this.mNativePointer);
    }

    @Override // X.AbstractC08110jo
    public C08200k0 getHeight() {
        long jni_YGNodeStyleGetHeightJNI = YogaNative.jni_YGNodeStyleGetHeightJNI(this.mNativePointer);
        return new C08200k0(EnumC08190jz.fromInt((int) (jni_YGNodeStyleGetHeightJNI >> 32)), Float.intBitsToFloat((int) jni_YGNodeStyleGetHeightJNI));
    }

    @Override // X.AbstractC08110jo
    public EnumC08100jn getLayoutDirection() {
        float[] fArr = this.arr;
        return EnumC08100jn.fromInt(fArr != null ? (int) fArr[5] : this.mLayoutDirection);
    }

    @Override // X.AbstractC08110jo
    public float getLayoutHeight() {
        float[] fArr = this.arr;
        return fArr != null ? fArr[2] : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x002f, code lost:
    
        if (getLayoutDirection() == X.EnumC08100jn.RTL) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x003a, code lost:
    
        if (getLayoutDirection() == X.EnumC08100jn.RTL) goto L21;
     */
    @Override // X.AbstractC08110jo
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public float getLayoutPadding(X.EnumC08210k1 r6) {
        /*
            r5 = this;
            float[] r4 = r5.arr
            if (r4 == 0) goto L3f
            r3 = 0
            r0 = r4[r3]
            int r2 = (int) r0
            r1 = 2
            r0 = r2 & 2
            if (r0 != r1) goto L3f
            r1 = 1
            r0 = r2 & 1
            if (r0 == r1) goto L13
            r3 = 4
        L13:
            int r2 = 10 - r3
            int r0 = r6.ordinal()
            switch(r0) {
                case 0: goto L31;
                case 1: goto L23;
                case 2: goto L3c;
                case 3: goto L26;
                case 4: goto L34;
                case 5: goto L29;
                default: goto L1c;
            }
        L1c:
            java.lang.String r0 = "Cannot get layout paddings of multi-edge shorthands"
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
            throw r0
        L23:
            int r2 = r2 + 1
            goto L31
        L26:
            int r2 = r2 + 3
            goto L31
        L29:
            X.0jn r1 = r5.getLayoutDirection()
            X.0jn r0 = X.EnumC08100jn.RTL
            if (r1 != r0) goto L3c
        L31:
            r0 = r4[r2]
            return r0
        L34:
            X.0jn r1 = r5.getLayoutDirection()
            X.0jn r0 = X.EnumC08100jn.RTL
            if (r1 != r0) goto L31
        L3c:
            int r2 = r2 + 2
            goto L31
        L3f:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.yoga.YogaNodeJNIBase.getLayoutPadding(X.0k1):float");
    }

    @Override // X.AbstractC08110jo
    public float getLayoutWidth() {
        float[] fArr = this.arr;
        return fArr != null ? fArr[1] : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    @Override // X.AbstractC08110jo
    public float getLayoutX() {
        float[] fArr = this.arr;
        return fArr != null ? fArr[3] : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    @Override // X.AbstractC08110jo
    public float getLayoutY() {
        float[] fArr = this.arr;
        return fArr != null ? fArr[4] : BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    }

    @Override // X.AbstractC08110jo
    public C08200k0 getWidth() {
        long jni_YGNodeStyleGetWidthJNI = YogaNative.jni_YGNodeStyleGetWidthJNI(this.mNativePointer);
        return new C08200k0(EnumC08190jz.fromInt((int) (jni_YGNodeStyleGetWidthJNI >> 32)), Float.intBitsToFloat((int) jni_YGNodeStyleGetWidthJNI));
    }

    @Override // X.AbstractC08110jo
    public boolean hasNewLayout() {
        float[] fArr = this.arr;
        return fArr != null ? (((int) fArr[0]) & 16) == 16 : this.mHasNewLayout;
    }

    @Override // X.AbstractC08110jo
    public boolean isDirty() {
        return YogaNative.jni_YGNodeIsDirtyJNI(this.mNativePointer);
    }

    @Override // X.AbstractC08110jo
    public boolean isMeasureDefined() {
        return AnonymousClass000.A1T(this.mMeasureFunction);
    }

    @Override // X.AbstractC08110jo
    public void markLayoutSeen() {
        float[] fArr = this.arr;
        if (fArr != null) {
            fArr[0] = ((int) fArr[0]) & (-17);
        }
        this.mHasNewLayout = false;
    }

    @Override // X.AbstractC08110jo
    public /* bridge */ /* synthetic */ AbstractC08110jo removeChildAt(int i) {
        List list = this.mChildren;
        if (list == null) {
            throw AnonymousClass000.A0G("Trying to remove a child of a YogaNode that does not have children");
        }
        YogaNodeJNIBase yogaNodeJNIBase = (YogaNodeJNIBase) list.remove(i);
        yogaNodeJNIBase.mOwner = null;
        YogaNative.jni_YGNodeRemoveChildJNI(this.mNativePointer, yogaNodeJNIBase.mNativePointer);
        return yogaNodeJNIBase;
    }

    @Override // X.AbstractC08110jo
    public void setAlignContent(EnumC08180jy enumC08180jy) {
        YogaNative.jni_YGNodeStyleSetAlignContentJNI(this.mNativePointer, enumC08180jy.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setAlignItems(EnumC08180jy enumC08180jy) {
        YogaNative.jni_YGNodeStyleSetAlignItemsJNI(this.mNativePointer, enumC08180jy.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setAlignSelf(EnumC08180jy enumC08180jy) {
        YogaNative.jni_YGNodeStyleSetAlignSelfJNI(this.mNativePointer, enumC08180jy.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setAspectRatio(float f) {
        YogaNative.jni_YGNodeStyleSetAspectRatioJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setBaselineFunction(C0IX c0ix) {
        this.mBaselineFunction = c0ix;
        YogaNative.jni_YGNodeSetHasBaselineFuncJNI(this.mNativePointer, AnonymousClass000.A1T(c0ix));
    }

    @Override // X.AbstractC08110jo
    public void setBorder(EnumC08210k1 enumC08210k1, float f) {
        YogaNative.jni_YGNodeStyleSetBorderJNI(this.mNativePointer, enumC08210k1.intValue(), f);
    }

    @Override // X.AbstractC08110jo
    public void setData(Object obj) {
        this.mData = obj;
    }

    @Override // X.AbstractC08110jo
    public void setDirection(EnumC08100jn enumC08100jn) {
        YogaNative.jni_YGNodeStyleSetDirectionJNI(this.mNativePointer, enumC08100jn.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setDisplay(EnumC08070jk enumC08070jk) {
        YogaNative.jni_YGNodeStyleSetDisplayJNI(this.mNativePointer, enumC08070jk.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setFlex(float f) {
        YogaNative.jni_YGNodeStyleSetFlexJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setFlexBasis(float f) {
        YogaNative.jni_YGNodeStyleSetFlexBasisJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setFlexBasisAuto() {
        YogaNative.jni_YGNodeStyleSetFlexBasisAutoJNI(this.mNativePointer);
    }

    @Override // X.AbstractC08110jo
    public void setFlexBasisPercent(float f) {
        YogaNative.jni_YGNodeStyleSetFlexBasisPercentJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setFlexDirection(EnumC08080jl enumC08080jl) {
        YogaNative.jni_YGNodeStyleSetFlexDirectionJNI(this.mNativePointer, enumC08080jl.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setFlexGrow(float f) {
        YogaNative.jni_YGNodeStyleSetFlexGrowJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setFlexShrink(float f) {
        YogaNative.jni_YGNodeStyleSetFlexShrinkJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setGap(EnumC08090jm enumC08090jm, float f) {
        YogaNative.jni_YGNodeStyleSetGapJNI(this.mNativePointer, enumC08090jm.intValue(), f);
    }

    @Override // X.AbstractC08110jo
    public void setHeight(float f) {
        YogaNative.jni_YGNodeStyleSetHeightJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setHeightAuto() {
        YogaNative.jni_YGNodeStyleSetHeightAutoJNI(this.mNativePointer);
    }

    @Override // X.AbstractC08110jo
    public void setHeightPercent(float f) {
        YogaNative.jni_YGNodeStyleSetHeightPercentJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setJustifyContent(C0jx c0jx) {
        YogaNative.jni_YGNodeStyleSetJustifyContentJNI(this.mNativePointer, c0jx.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setMargin(EnumC08210k1 enumC08210k1, float f) {
        YogaNative.jni_YGNodeStyleSetMarginJNI(this.mNativePointer, enumC08210k1.intValue(), f);
    }

    @Override // X.AbstractC08110jo
    public void setMarginAuto(EnumC08210k1 enumC08210k1) {
        YogaNative.jni_YGNodeStyleSetMarginAutoJNI(this.mNativePointer, enumC08210k1.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setMarginPercent(EnumC08210k1 enumC08210k1, float f) {
        YogaNative.jni_YGNodeStyleSetMarginPercentJNI(this.mNativePointer, enumC08210k1.intValue(), f);
    }

    @Override // X.AbstractC08110jo
    public void setMaxHeight(float f) {
        YogaNative.jni_YGNodeStyleSetMaxHeightJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setMaxHeightPercent(float f) {
        YogaNative.jni_YGNodeStyleSetMaxHeightPercentJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setMaxWidth(float f) {
        YogaNative.jni_YGNodeStyleSetMaxWidthJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setMaxWidthPercent(float f) {
        YogaNative.jni_YGNodeStyleSetMaxWidthPercentJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setMeasureFunction(InterfaceC08120jp interfaceC08120jp) {
        this.mMeasureFunction = interfaceC08120jp;
        YogaNative.jni_YGNodeSetHasMeasureFuncJNI(this.mNativePointer, AnonymousClass000.A1T(interfaceC08120jp));
    }

    @Override // X.AbstractC08110jo
    public void setMinHeight(float f) {
        YogaNative.jni_YGNodeStyleSetMinHeightJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setMinHeightPercent(float f) {
        YogaNative.jni_YGNodeStyleSetMinHeightPercentJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setMinWidth(float f) {
        YogaNative.jni_YGNodeStyleSetMinWidthJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setMinWidthPercent(float f) {
        YogaNative.jni_YGNodeStyleSetMinWidthPercentJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setOverflow(EnumC08060jj enumC08060jj) {
        YogaNative.jni_YGNodeStyleSetOverflowJNI(this.mNativePointer, enumC08060jj.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setPadding(EnumC08210k1 enumC08210k1, float f) {
        YogaNative.jni_YGNodeStyleSetPaddingJNI(this.mNativePointer, enumC08210k1.intValue(), f);
    }

    @Override // X.AbstractC08110jo
    public void setPaddingPercent(EnumC08210k1 enumC08210k1, float f) {
        YogaNative.jni_YGNodeStyleSetPaddingPercentJNI(this.mNativePointer, enumC08210k1.intValue(), f);
    }

    @Override // X.AbstractC08110jo
    public void setPosition(EnumC08210k1 enumC08210k1, float f) {
        YogaNative.jni_YGNodeStyleSetPositionJNI(this.mNativePointer, enumC08210k1.intValue(), f);
    }

    @Override // X.AbstractC08110jo
    public void setPositionPercent(EnumC08210k1 enumC08210k1, float f) {
        YogaNative.jni_YGNodeStyleSetPositionPercentJNI(this.mNativePointer, enumC08210k1.intValue(), f);
    }

    @Override // X.AbstractC08110jo
    public void setPositionType(EnumC08040jh enumC08040jh) {
        YogaNative.jni_YGNodeStyleSetPositionTypeJNI(this.mNativePointer, enumC08040jh.intValue());
    }

    @Override // X.AbstractC08110jo
    public void setWidth(float f) {
        YogaNative.jni_YGNodeStyleSetWidthJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setWidthAuto() {
        YogaNative.jni_YGNodeStyleSetWidthAutoJNI(this.mNativePointer);
    }

    @Override // X.AbstractC08110jo
    public void setWidthPercent(float f) {
        YogaNative.jni_YGNodeStyleSetWidthPercentJNI(this.mNativePointer, f);
    }

    @Override // X.AbstractC08110jo
    public void setWrap(EnumC08050ji enumC08050ji) {
        YogaNative.jni_YGNodeStyleSetFlexWrapJNI(this.mNativePointer, enumC08050ji.intValue());
    }

    public YogaNodeJNIBase(long j) {
        this.arr = null;
        this.mLayoutDirection = 0;
        this.mHasNewLayout = true;
        if (j == 0) {
            throw AnonymousClass000.A0G("Failed to allocate native memory");
        }
        this.mNativePointer = j;
    }

    @Override // X.AbstractC08110jo
    public void calculateLayout(float f, float f2) {
        ArrayList A0i = AnonymousClass000.A0i();
        A0i.add(this);
        for (int i = 0; i < A0i.size(); i++) {
            List list = ((YogaNodeJNIBase) A0i.get(i)).mChildren;
            if (list != null) {
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    A0i.add(it.next());
                }
            }
        }
        YogaNodeJNIBase[] yogaNodeJNIBaseArr = (YogaNodeJNIBase[]) A0i.toArray(new YogaNodeJNIBase[A0i.size()]);
        int length = yogaNodeJNIBaseArr.length;
        long[] jArr = new long[length];
        for (int i2 = 0; i2 < length; i2++) {
            jArr[i2] = yogaNodeJNIBaseArr[i2].mNativePointer;
        }
        YogaNative.jni_YGNodeCalculateLayoutJNI(this.mNativePointer, f, f2, jArr, yogaNodeJNIBaseArr);
    }

    public YogaNodeJNIBase() {
        this(YogaNative.jni_YGNodeNewJNI());
    }
}
