package X;

import java.util.List;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.1f6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31461f6<T> {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A01 = AtomicIntegerFieldUpdater.newUpdater(C31461f6.class, "notCompletedCount$volatile");
    public final InterfaceC17570r2<T>[] A00;
    public volatile /* synthetic */ int notCompletedCount$volatile;

    /* JADX WARN: Multi-variable type inference failed */
    public C31461f6(InterfaceC17570r2<? extends T>[] interfaceC17570r2Arr) {
        this.A00 = interfaceC17570r2Arr;
        this.notCompletedCount$volatile = interfaceC17570r2Arr.length;
    }

    public final Object A00(InterfaceC17170qF<? super List<? extends T>> interfaceC17170qF) {
        String str = C31991g5.__redex_internal_original_name;
        C31991g5 c31991g5 = new C31991g5(AbstractC29551be.A02(interfaceC17170qF), 1);
        c31991g5.A0I();
        InterfaceC17570r2<T>[] interfaceC17570r2Arr = this.A00;
        int length = interfaceC17570r2Arr.length;
        C31471f7[] c31471f7Arr = new C31471f7[length];
        for (int i = 0; i < length; i++) {
            InterfaceC17570r2<T> interfaceC17570r2 = interfaceC17570r2Arr[i];
            interfaceC17570r2.AMw();
            C31471f7 c31471f7 = new C31471f7(this, c31991g5);
            c31471f7.A00 = AbstractC17370qf.A00(interfaceC17570r2, c31471f7, true);
            c31471f7Arr[i] = c31471f7;
        }
        C31481f8 c31481f8 = new C31481f8(this, c31471f7Arr);
        for (int i2 = 0; i2 < length; i2++) {
            C31471f7.A03.set(c31471f7Arr[i2], c31481f8);
        }
        if (!(C31991g5.A04.get(c31991g5) instanceof InterfaceC31491f9)) {
            c31481f8.A00();
        } else {
            AbstractC32021gA.A01(c31481f8, c31991g5);
        }
        return c31991g5.A0F();
    }
}
