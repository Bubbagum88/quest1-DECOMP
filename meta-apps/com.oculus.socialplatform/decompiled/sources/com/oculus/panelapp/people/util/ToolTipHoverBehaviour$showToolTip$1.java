package com.oculus.panelapp.people.util;

import kotlin.AbstractC14562xz;
import kotlin.C2TX;
import kotlin.C32B;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.panelapp.people.util.ToolTipHoverBehaviour$showToolTip$1", f = "ToolTipHoverBehaviour.kt", i = {}, l = {108, 109}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class ToolTipHoverBehaviour$showToolTip$1 extends AbstractC14562xz implements C34i<C32B, InterfaceC14442xk<? super C2TX>, Object> {
    public int label;
    public final /* synthetic */ ToolTipHoverBehaviour this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ToolTipHoverBehaviour$showToolTip$1(ToolTipHoverBehaviour toolTipHoverBehaviour, InterfaceC14442xk<? super ToolTipHoverBehaviour$showToolTip$1> interfaceC14442xk) {
        super(2, interfaceC14442xk);
        this.this$0 = toolTipHoverBehaviour;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        return new ToolTipHoverBehaviour$showToolTip$1(this.this$0, interfaceC14442xk);
    }

    @Override // kotlin.C34i
    @Nullable
    public final Object invoke(@NotNull C32B c32b, @Nullable InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return new ToolTipHoverBehaviour$showToolTip$1(this.this$0, interfaceC14442xk).invokeSuspend(C2TX.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x006a, code lost:
    
        if (r0 == r8) goto L26;
     */
    /* JADX WARN: Removed duplicated region for block: B:14:0x007e  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0015  */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r11) {
        /*
            r10 = this;
            X.2X1 r8 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r10.label
            r9 = 2
            r7 = 1
            if (r0 == 0) goto L2d
            if (r0 == r7) goto L72
            if (r0 != r9) goto L89
            kotlin.C2g5.A00(r11)
        Lf:
            com.oculus.panelapp.people.util.ToolTipHoverBehaviour r0 = r10.this$0
            android.view.View r0 = r0.anchor
            if (r0 == 0) goto L7e
            boolean r0 = r0.isAttachedToWindow()
            if (r0 == 0) goto L2a
            com.oculus.panelapp.people.util.ToolTipHoverBehaviour r0 = r10.this$0
            com.oculus.ocui.OCTooltip r2 = com.oculus.panelapp.people.util.ToolTipHoverBehaviour.access$getToolTip(r0)
            com.oculus.panelapp.people.util.ToolTipHoverBehaviour r0 = r10.this$0
            int r1 = r0.topMargin
            int r0 = r0.leftMargin
            r2.show(r1, r0, r7)
        L2a:
            X.2TX r0 = kotlin.C2TX.A00
            return r0
        L2d:
            kotlin.C2g5.A00(r11)
            com.oculus.panelapp.people.util.ToolTipHoverBehaviour r0 = r10.this$0
            long r2 = r0.delayInMilliseconds
            r10.label = r7
            r4 = 0
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 <= 0) goto L6f
            X.2xk r0 = kotlin.C2y9.A01(r10)
            X.300 r6 = new X.300
            r6.<init>(r7, r0)
            r6.A0D()
            r4 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 >= 0) goto L66
            X.2yT r1 = r6.A02
            X.2yc r0 = kotlin.InterfaceC14832yb.A00
            X.2yW r1 = r1.A2q(r0)
            boolean r0 = r1 instanceof kotlin.InterfaceC15232zH
            if (r0 == 0) goto L61
            X.2zH r1 = (kotlin.InterfaceC15232zH) r1
            if (r1 != 0) goto L63
        L61:
            X.2zH r1 = kotlin.C15262zK.A00
        L63:
            r1.A8L(r6, r2)
        L66:
            java.lang.Object r0 = r6.A0B()
            if (r0 != r8) goto L6f
        L6c:
            if (r0 != r8) goto L75
            return r8
        L6f:
            X.2TX r0 = kotlin.C2TX.A00
            goto L6c
        L72:
            kotlin.C2g5.A00(r11)
        L75:
            r10.label = r9
            java.lang.Object r0 = kotlin.C15502zj.A00(r10)
            if (r0 != r8) goto Lf
            return r8
        L7e:
            java.lang.String r0 = "Required value was null."
            java.lang.String r0 = r0.toString()
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L89:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.util.ToolTipHoverBehaviour$showToolTip$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
