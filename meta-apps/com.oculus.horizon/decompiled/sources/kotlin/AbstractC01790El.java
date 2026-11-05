package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayDeque;
import java.util.Iterator;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010(\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\b&\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002B\u0005¢\u0006\u0002\u0010\u0003J\b\u0010\b\u001a\u00020\tH$J\b\u0010\n\u001a\u00020\tH\u0004J\t\u0010\u000b\u001a\u00020\fH\u0096\u0002J\u000e\u0010\r\u001a\u00028\u0000H\u0096\u0002¢\u0006\u0002\u0010\u000eJ\u0015\u0010\u000f\u001a\u00020\t2\u0006\u0010\u0010\u001a\u00028\u0000H\u0004¢\u0006\u0002\u0010\u0011J\b\u0010\u0012\u001a\u00020\fH\u0002R\u0012\u0010\u0004\u001a\u0004\u0018\u00018\u0000X\u0082\u000e¢\u0006\u0004\n\u0002\u0010\u0005R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lkotlin/collections/AbstractIterator;", "T", "", "()V", "nextValue", "Ljava/lang/Object;", "state", "Lkotlin/collections/State;", "computeNext", "", "done", "hasNext", "", "next", "()Ljava/lang/Object;", "setNext", "value", "(Ljava/lang/Object;)V", "tryToComputeNext", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.0El, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01790El<T> implements Iterator<T>, InterfaceC03970dd {

    @Nullable
    public T A00;

    @NotNull
    public EnumC03240bU A01 = EnumC03240bU.NotReady;

    /* JADX WARN: Type inference failed for: r2v1, types: [T, java.io.File, java.lang.Object] */
    @Override // java.util.Iterator
    public final boolean hasNext() {
        EnumC03240bU enumC03240bU;
        ?? r2;
        EnumC03240bU enumC03240bU2 = this.A01;
        EnumC03240bU enumC03240bU3 = EnumC03240bU.Failed;
        if (enumC03240bU2 == enumC03240bU3) {
            throw AnonymousClass000.A0H("Failed requirement.".toString());
        }
        switch (enumC03240bU2.ordinal()) {
            case 0:
                return true;
            case 1:
            default:
                this.A01 = enumC03240bU3;
                C006406n c006406n = (C006406n) this;
                while (true) {
                    ArrayDeque<AbstractC03650cZ> arrayDeque = c006406n.A00;
                    AbstractC03650cZ abstractC03650cZPeek = arrayDeque.peek();
                    if (abstractC03650cZPeek == null) {
                        enumC03240bU = EnumC03240bU.Done;
                    } else {
                        r2 = (T) abstractC03650cZPeek.A00();
                        if (r2 == 0) {
                            arrayDeque.pop();
                        } else if (!r2.equals(abstractC03650cZPeek.A00) && r2.isDirectory() && arrayDeque.size() < Integer.MAX_VALUE) {
                            arrayDeque.push(C006406n.A00(r2, c006406n));
                        }
                    }
                }
                ((AbstractC01790El) c006406n).A00 = r2;
                enumC03240bU = EnumC03240bU.Ready;
                ((AbstractC01790El) c006406n).A01 = enumC03240bU;
                return AnonymousClass000.A1Y(this.A01, EnumC03240bU.Ready);
            case 2:
                return false;
        }
    }

    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw AnonymousClass001.A04();
        }
        this.A01 = EnumC03240bU.NotReady;
        return this.A00;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0g();
    }
}
