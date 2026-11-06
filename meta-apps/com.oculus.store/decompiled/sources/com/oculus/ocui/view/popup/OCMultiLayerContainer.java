package com.oculus.ocui.view.popup;

import X.AbstractC10410d4;
import X.AbstractC11460en;
import X.AbstractC36071nI;
import X.AnonymousClass035;
import X.C12060fs;
import X.C12780hR;
import X.C17850rZ;
import X.C1VU;
import X.InterfaceC12040fq;
import X.InterfaceC16980pn;
import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class OCMultiLayerContainer extends ConstraintLayout {
    public InterfaceC12040fq A00;
    public final List A01;
    public final InterfaceC16980pn A02;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public OCMultiLayerContainer(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 0);
        C12060fs.A0P(context, 0);
    }

    private final View getMockView() {
        return (View) this.A02.getValue();
    }

    @Override // android.view.ViewGroup
    public final View getChildAt(int i) throws IOException {
        View childAt = super.getChildAt(i);
        if (childAt != null) {
            return childAt;
        }
        StackTraceElement[] stackTrace = Thread.currentThread().getStackTrace();
        C12060fs.A0L(stackTrace);
        String strA00 = AbstractC11460en.A00("\n", new C17850rZ(22), stackTrace);
        int childCount = getChildCount();
        StringBuilder sb = new StringBuilder("Trying to access a child with index ");
        sb.append(i);
        sb.append(" and the number of children is ");
        sb.append(childCount);
        sb.append(". Error stack trace:\n");
        sb.append(strA00);
        Log.e("OCMultiLayerContainer", AbstractC10410d4.A0G("Returning mock view from OCMultiLayerContainer: ", sb.toString()));
        return getMockView();
    }

    public final void setErrorLogger(InterfaceC12040fq interfaceC12040fq) {
        this.A00 = interfaceC12040fq;
    }

    public final void setIsRenderingInReact(boolean z) {
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public OCMultiLayerContainer(Context context, AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
        C12060fs.A0P(context, 0);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCMultiLayerContainer(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        C12060fs.A0P(context, 0);
        this.A01 = new ArrayList();
        setClipToPadding(false);
        this.A02 = AbstractC36071nI.A00(C1VU.A0C, new C12780hR(context, 24));
    }

    public /* synthetic */ OCMultiLayerContainer(Context context, AttributeSet attributeSet, int i, int i2, int i3, AnonymousClass035 anonymousClass035) {
        this(context, (i3 & 2) != 0 ? null : attributeSet, (i3 & 4) != 0 ? 0 : i, (i3 & 8) != 0 ? 0 : i2);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public OCMultiLayerContainer(Context context) {
        this(context, null, 0, 0);
        C12060fs.A0P(context, 0);
    }
}
