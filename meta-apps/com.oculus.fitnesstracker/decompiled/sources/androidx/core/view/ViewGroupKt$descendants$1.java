package androidx.core.view;

import X.AbstractC12430xK;
import X.C0UD;
import X.C12330wr;
import X.InterfaceC01550Fe;
import X.InterfaceC12550xa;
import android.view.ViewGroup;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "androidx.core.view.ViewGroupKt$descendants$1", f = "ViewGroup.kt", i = {0, 0, 0, 1, 1}, l = {97, 99}, m = "invokeSuspend", n = {"$this$sequence", "$this$forEach$iv", AndroidPanelApp.LAYER_PARENT_COMMAND_CHILD_KEY, "$this$sequence", "$this$forEach$iv"}, s = {"L$0", "L$1", "L$2", "L$0", "L$1"})
/* loaded from: classes.dex */
public final class ViewGroupKt$descendants$1 extends AbstractC12430xK implements InterfaceC01550Fe {
    public final /* synthetic */ ViewGroup $this_descendants;
    public int I$0;
    public int I$1;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ViewGroupKt$descendants$1(ViewGroup viewGroup, InterfaceC12550xa interfaceC12550xa) {
        super(interfaceC12550xa);
        this.$this_descendants = viewGroup;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // X.InterfaceC01550Fe
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Object invoke(InterfaceC12550xa interfaceC12550xa, C12330wr c12330wr) {
        return ((ViewGroupKt$descendants$1) create(c12330wr, interfaceC12550xa)).invokeSuspend(C0UD.A00);
    }

    @Override // X.AbstractC12590xh
    public final InterfaceC12550xa create(Object obj, InterfaceC12550xa interfaceC12550xa) {
        ViewGroupKt$descendants$1 viewGroupKt$descendants$1 = new ViewGroupKt$descendants$1(this.$this_descendants, interfaceC12550xa);
        viewGroupKt$descendants$1.L$0 = obj;
        return viewGroupKt$descendants$1;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0063, code lost:
    
        r0 = r3.getChildAt(r4);
        X.C0U5.A01(r0);
        r9.L$0 = r2;
        r9.L$1 = r3;
        r9.L$2 = r0;
        r9.I$0 = r4 + 1;
        r9.I$1 = r5;
        r9.label = 1;
        r2.A02(r0, r9);
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x007b, code lost:
    
        return r8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0061, code lost:
    
        if (r5 > 0) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x001d, code lost:
    
        if (r4 >= r5) goto L8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0021, code lost:
    
        return X.C0UD.A00;
     */
    @Override // X.AbstractC12590xh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r10) {
        /*
            r9 = this;
            java.lang.Object r8 = X.C12370wv.A00()
            int r0 = r9.label
            r7 = 2
            r6 = 1
            if (r0 == 0) goto L53
            if (r0 == r6) goto L22
            if (r0 != r7) goto L7c
            int r5 = r9.I$1
            int r4 = r9.I$0
            java.lang.Object r3 = r9.L$1
            android.view.ViewGroup r3 = (android.view.ViewGroup) r3
            java.lang.Object r2 = r9.L$0
            X.0wr r2 = (X.C12330wr) r2
            X.C12360wu.A00(r10)
        L1d:
            if (r4 < r5) goto L63
        L1f:
            X.0UD r8 = X.C0UD.A00
            return r8
        L22:
            int r5 = r9.I$1
            int r4 = r9.I$0
            java.lang.Object r1 = r9.L$2
            android.view.View r1 = (android.view.View) r1
            java.lang.Object r3 = r9.L$1
            android.view.ViewGroup r3 = (android.view.ViewGroup) r3
            java.lang.Object r2 = r9.L$0
            X.0wr r2 = (X.C12330wr) r2
            X.C12360wu.A00(r10)
            boolean r0 = r1 instanceof android.view.ViewGroup
            if (r0 == 0) goto L1d
            android.view.ViewGroup r1 = (android.view.ViewGroup) r1
            X.0hd r1 = X.C08Z.A00(r1)
            r9.L$0 = r2
            r9.L$1 = r3
            r0 = 0
            r9.L$2 = r0
            r9.I$0 = r4
            r9.I$1 = r5
            r9.label = r7
            java.lang.Object r0 = r2.A01(r9, r1)
            if (r0 != r8) goto L1d
            return r8
        L53:
            X.C12360wu.A00(r10)
            java.lang.Object r2 = r9.L$0
            X.0wr r2 = (X.C12330wr) r2
            android.view.ViewGroup r3 = r9.$this_descendants
            r4 = 0
            int r5 = r3.getChildCount()
            if (r5 <= 0) goto L1f
        L63:
            int r1 = r4 + 1
            android.view.View r0 = r3.getChildAt(r4)
            X.C0U5.A01(r0)
            r9.L$0 = r2
            r9.L$1 = r3
            r9.L$2 = r0
            r9.I$0 = r1
            r9.I$1 = r5
            r9.label = r6
            r2.A02(r0, r9)
            return r8
        L7c:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.view.ViewGroupKt$descendants$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
