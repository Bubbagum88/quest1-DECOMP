package androidx.core.view;

import X.AnonymousClass028;
import X.C08Z;
import X.C0EC;
import X.C0Gs;
import android.view.ViewGroup;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "androidx.core.view.ViewGroupKt$descendants$1", f = "ViewGroup.kt", i = {0, 0, 0, 1, 1}, l = {97, 99}, m = "invokeSuspend", n = {"$this$sequence", "$this$forEach$iv", "child", "$this$sequence", "$this$forEach$iv"}, s = {"L$0", "L$1", "L$2", "L$0", "L$1"})
/* loaded from: classes.dex */
public final class ViewGroupKt$descendants$1 extends AnonymousClass028 implements C08Z {
    public final /* synthetic */ ViewGroup $this_descendants;
    public int I$0;
    public int I$1;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ViewGroupKt$descendants$1(ViewGroup viewGroup, C0Gs c0Gs) {
        super(c0Gs);
        this.$this_descendants = viewGroup;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        ViewGroupKt$descendants$1 viewGroupKt$descendants$1 = new ViewGroupKt$descendants$1(this.$this_descendants, c0Gs);
        viewGroupKt$descendants$1.L$0 = obj;
        return viewGroupKt$descendants$1;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((ViewGroupKt$descendants$1) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0073, code lost:
    
        r0 = r3.getChildAt(r8);
        X.C02940Rv.A03(r0);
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
    
        return X.C0EC.A00;
     */
    @Override // X.C09C
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object invokeSuspend(java.lang.Object r12) {
        /*
            r11 = this;
            X.0JW r6 = X.C0JW.COROUTINE_SUSPENDED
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
            X.08B r4 = (X.C08B) r4
            X.C0AW.A00(r12)
        L1b:
            if (r8 < r5) goto L73
        L1d:
            X.0EC r0 = X.C0EC.A00
            return r0
        L20:
            int r5 = r11.I$1
            int r8 = r11.I$0
            java.lang.Object r9 = r11.L$2
            android.view.View r9 = (android.view.View) r9
            java.lang.Object r3 = r11.L$1
            android.view.ViewGroup r3 = (android.view.ViewGroup) r3
            java.lang.Object r4 = r11.L$0
            X.08B r4 = (X.C08B) r4
            X.C0AW.A00(r12)
            boolean r0 = r9 instanceof android.view.ViewGroup
            if (r0 == 0) goto L1b
            android.view.ViewGroup r9 = (android.view.ViewGroup) r9
            r0 = 0
            X.C02940Rv.A07(r9, r0)
            r2 = 0
            androidx.core.view.ViewGroupKt$descendants$1 r1 = new androidx.core.view.ViewGroupKt$descendants$1
            r1.<init>(r9, r2)
            X.08A r0 = new X.08A
            r0.<init>(r1)
            r11.L$0 = r4
            r11.L$1 = r3
            r11.L$2 = r2
            r11.I$0 = r8
            r11.I$1 = r5
            r11.label = r10
            java.util.Iterator r1 = r0.iterator()
            boolean r0 = r1.hasNext()
            if (r0 != 0) goto L95
            X.0EC r0 = X.C0EC.A00
            if (r0 != r6) goto L1b
            return r6
        L63:
            X.C0AW.A00(r12)
            java.lang.Object r4 = r11.L$0
            X.08B r4 = (X.C08B) r4
            android.view.ViewGroup r3 = r11.$this_descendants
            r8 = 0
            int r5 = r3.getChildCount()
            if (r5 <= 0) goto L1d
        L73:
            int r1 = r8 + 1
            android.view.View r0 = r3.getChildAt(r8)
            X.C02940Rv.A03(r0)
            r11.L$0 = r4
            r11.L$1 = r3
            r11.L$2 = r0
            r11.I$0 = r1
            r11.I$1 = r5
            r11.label = r7
            r4.A01 = r0
            r0 = 3
            r4.A00 = r0
            goto L99
        L8e:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        L95:
            r4.A02 = r1
            r4.A00 = r10
        L99:
            r4.A03 = r11
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.view.ViewGroupKt$descendants$1.invokeSuspend(java.lang.Object):java.lang.Object");
    }
}
