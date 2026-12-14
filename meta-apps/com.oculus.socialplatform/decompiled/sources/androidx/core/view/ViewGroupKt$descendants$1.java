package androidx.core.view;

import android.view.View;
import android.view.ViewGroup;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.AbstractC14552xy;
import kotlin.AbstractC14572y1;
import kotlin.C2TX;
import kotlin.C34i;
import kotlin.InterfaceC14442xk;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.sequences.SequenceScope;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\b\u0012\u0004\u0012\u00020\u00030\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlin/sequences/SequenceScope;", "Landroid/view/View;"}, k = 3, mv = {1, 5, 1}, xi = 48)
@DebugMetadata(c = "androidx.core.view.ViewGroupKt$descendants$1", f = "ViewGroup.kt", i = {0, 0, 0, 1, 1}, l = {97, 99}, m = "invokeSuspend", n = {"$this$sequence", "$this$forEach$iv", AndroidPanelApp.LAYER_PARENT_COMMAND_CHILD_KEY, "$this$sequence", "$this$forEach$iv"}, s = {"L$0", "L$1", "L$2", "L$0", "L$1"})
/* loaded from: classes2.dex */
public final class ViewGroupKt$descendants$1 extends AbstractC14552xy implements C34i<SequenceScope<? super View>, InterfaceC14442xk<? super C2TX>, Object> {
    public final /* synthetic */ ViewGroup $this_descendants;
    public int I$0;
    public int I$1;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ViewGroupKt$descendants$1(ViewGroup viewGroup, InterfaceC14442xk<? super ViewGroupKt$descendants$1> interfaceC14442xk) {
        super(interfaceC14442xk);
        this.$this_descendants = viewGroup;
    }

    @Override // kotlin.AbstractC14572y1
    @NotNull
    public final InterfaceC14442xk<C2TX> create(@Nullable Object obj, @NotNull InterfaceC14442xk<?> interfaceC14442xk) {
        ViewGroupKt$descendants$1 viewGroupKt$descendants$1 = new ViewGroupKt$descendants$1(this.$this_descendants, interfaceC14442xk);
        viewGroupKt$descendants$1.L$0 = obj;
        return viewGroupKt$descendants$1;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0073, code lost:
    
        r0 = r3.getChildAt(r8);
        kotlin.C2PO.A0E(r0);
        r11.L$0 = r4;
        r11.L$1 = r3;
        r11.L$2 = r0;
        r11.I$0 = r8 + 1;
        r11.I$1 = r5;
        r11.label = 1;
        r4.A01 = r0;
        r4.A00 = 3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0071, code lost:
    
        if (r5 > 0) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x001b, code lost:
    
        if (r8 >= r5) goto L8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x001f, code lost:
    
        return kotlin.C2TX.A00;
     */
    /* JADX WARN: Type inference failed for: r0v1, types: [T, android.view.View, java.lang.Object] */
    @Override // kotlin.AbstractC14572y1
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(@org.jetbrains.annotations.NotNull java.lang.Object r12) {
        /*
            r11 = this;
            X.2X1 r6 = kotlin.C2X1.COROUTINE_SUSPENDED
            int r0 = r11.label
            r10 = 2
            r7 = 1
            if (r0 == 0) goto L63
            if (r0 == r7) goto L20
            if (r0 != r10) goto L8e
            int r5 = r11.I$1
            int r8 = r11.I$0
            java.lang.Object r3 = r11.L$1
            android.view.ViewGroup r3 = (android.view.ViewGroup) r3
            java.lang.Object r4 = r11.L$0
            X.2xj r4 = (kotlin.C14432xj) r4
            kotlin.C2g5.A00(r12)
        L1b:
            if (r8 < r5) goto L73
        L1d:
            X.2TX r0 = kotlin.C2TX.A00
            return r0
        L20:
            int r5 = r11.I$1
            int r8 = r11.I$0
            java.lang.Object r9 = r11.L$2
            android.view.View r9 = (android.view.View) r9
            java.lang.Object r3 = r11.L$1
            android.view.ViewGroup r3 = (android.view.ViewGroup) r3
            java.lang.Object r4 = r11.L$0
            X.2xj r4 = (kotlin.C14432xj) r4
            kotlin.C2g5.A00(r12)
            boolean r0 = r9 instanceof android.view.ViewGroup
            if (r0 == 0) goto L1b
            android.view.ViewGroup r9 = (android.view.ViewGroup) r9
            r0 = 0
            kotlin.C2PO.A0K(r9, r0)
            r2 = 0
            androidx.core.view.ViewGroupKt$descendants$1 r1 = new androidx.core.view.ViewGroupKt$descendants$1
            r1.<init>(r9, r2)
            X.2xi r0 = new X.2xi
            r0.<init>(r1)
            r11.L$0 = r4
            r11.L$1 = r3
            r11.L$2 = r2
            r11.I$0 = r8
            r11.I$1 = r5
            r11.label = r10
            java.util.Iterator r1 = r0.iterator()
            boolean r0 = r1.hasNext()
            if (r0 != 0) goto L93
            X.2TX r0 = kotlin.C2TX.A00
            if (r0 != r6) goto L1b
            return r6
        L63:
            kotlin.C2g5.A00(r12)
            java.lang.Object r4 = r11.L$0
            X.2xj r4 = (kotlin.C14432xj) r4
            android.view.ViewGroup r3 = r11.$this_descendants
            r8 = 0
            int r5 = r3.getChildCount()
            if (r5 <= 0) goto L1d
        L73:
            int r1 = r8 + 1
            android.view.View r0 = r3.getChildAt(r8)
            kotlin.C2PO.A0E(r0)
            r11.L$0 = r4
            r11.L$1 = r3
            r11.L$2 = r0
            r11.I$0 = r1
            r11.I$1 = r5
            r11.label = r7
            r4.A01 = r0
            r0 = 3
            r4.A00 = r0
            goto L97
        L8e:
            java.lang.IllegalStateException r0 = kotlin.C1Gc.A0k()
            throw r0
        L93:
            r4.A02 = r1
            r4.A00 = r10
        L97:
            r4.A03 = r11
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.view.ViewGroupKt$descendants$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }

    @Override // kotlin.C34i
    public final /* bridge */ /* synthetic */ Object invoke(SequenceScope<? super View> sequenceScope, InterfaceC14442xk<? super C2TX> interfaceC14442xk) {
        return ((ViewGroupKt$descendants$1) AbstractC14572y1.A00(interfaceC14442xk, sequenceScope, this)).invokeSuspend(C2TX.A00);
    }
}
