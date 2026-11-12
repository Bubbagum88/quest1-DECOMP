package X;

import java.util.Iterator;
import java.util.List;
import kotlin.coroutines.jvm.internal.DebugMetadata;

/* JADX INFO: Add missing generic type declarations: [T] */
@DebugMetadata(c = "kotlin.collections.SlidingWindowKt$windowedIterator$1", f = "SlidingWindow.kt", l = {34, 40, 49, 55, 58}, m = "invokeSuspend", v = 2)
/* renamed from: X.0ho, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13010ho<T> extends AbstractC29481bW implements C2O2<C13030hq<? super List<? extends T>>, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ Iterator<T> $iterator;
    public final /* synthetic */ boolean $partialWindows;
    public final /* synthetic */ boolean $reuseBuffer;
    public final /* synthetic */ int $size;
    public final /* synthetic */ int $step;
    public int I$0;
    public int I$1;
    public int I$2;
    public /* synthetic */ Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (IILjava/util/Iterator<+TT;>;ZZLX/0qF<-LX/0ho;>;)V */
    public C13010ho(Iterator it, InterfaceC17170qF interfaceC17170qF, int i, int i2, boolean z, boolean z2) {
        super(interfaceC17170qF);
        this.$size = i;
        this.$step = i2;
        this.$iterator = it;
        this.$reuseBuffer = z;
        this.$partialWindows = z2;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        C13010ho c13010ho = new C13010ho(this.$iterator, interfaceC17170qF, this.$size, this.$step, this.$reuseBuffer, this.$partialWindows);
        c13010ho.L$0 = obj;
        return c13010ho;
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(Object obj, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return AbstractC31141eW.A01(interfaceC17170qF, obj, this);
    }
}
