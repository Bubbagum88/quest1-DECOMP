package kotlin;

import java.util.ArrayDeque;
import java.util.Iterator;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010(\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\b&\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002B\u0005¢\u0006\u0002\u0010\u0003J\b\u0010\b\u001a\u00020\tH$J\b\u0010\n\u001a\u00020\tH\u0004J\t\u0010\u000b\u001a\u00020\fH\u0096\u0002J\u000e\u0010\r\u001a\u00028\u0000H\u0096\u0002¢\u0006\u0002\u0010\u000eJ\u0015\u0010\u000f\u001a\u00020\t2\u0006\u0010\u0010\u001a\u00028\u0000H\u0004¢\u0006\u0002\u0010\u0011J\b\u0010\u0012\u001a\u00020\fH\u0002R\u0012\u0010\u0004\u001a\u0004\u0018\u00018\u0000X\u0082\u000e¢\u0006\u0004\n\u0002\u0010\u0005R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lkotlin/collections/AbstractIterator;", "T", "", "()V", "nextValue", "Ljava/lang/Object;", "state", "Lkotlin/collections/State;", "computeNext", "", "done", "hasNext", "", "next", "()Ljava/lang/Object;", "setNext", "value", "(Ljava/lang/Object;)V", "tryToComputeNext", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.0JF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0JF<T> implements Iterator<T>, C0Yp {

    @Nullable
    public T A00;

    @NotNull
    public EnumC03220aH A01 = EnumC03220aH.NotReady;

    /* JADX WARN: Type inference failed for: r2v1, types: [T, java.io.File, java.lang.Object] */
    @Override // java.util.Iterator
    public final boolean hasNext() {
        EnumC03220aH enumC03220aH;
        ?? r2;
        EnumC03220aH enumC03220aH2 = this.A01;
        EnumC03220aH enumC03220aH3 = EnumC03220aH.Failed;
        if (enumC03220aH2 == enumC03220aH3) {
            throw AnonymousClass000.A0G("Failed requirement.".toString());
        }
        switch (enumC03220aH2.ordinal()) {
            case 0:
                return true;
            case 1:
            default:
                this.A01 = enumC03220aH3;
                C0AJ c0aj = (C0AJ) this;
                while (true) {
                    ArrayDeque<C0ZW> arrayDeque = c0aj.A00;
                    C0ZW c0zwPeek = arrayDeque.peek();
                    if (c0zwPeek == null) {
                        enumC03220aH = EnumC03220aH.Done;
                    } else {
                        r2 = (T) c0zwPeek.A00();
                        if (r2 == 0) {
                            arrayDeque.pop();
                        } else if (!r2.equals(c0zwPeek.A00) && r2.isDirectory() && arrayDeque.size() < Integer.MAX_VALUE) {
                            arrayDeque.push(C0AJ.A00(r2, c0aj));
                        }
                    }
                }
                ((C0JF) c0aj).A00 = r2;
                enumC03220aH = EnumC03220aH.Ready;
                ((C0JF) c0aj).A01 = enumC03220aH;
                return AnonymousClass000.A1K(this.A01, EnumC03220aH.Ready);
            case 2:
                return false;
        }
    }

    @Override // java.util.Iterator
    public final T next() {
        if (!hasNext()) {
            throw AnonymousClass000.A0i();
        }
        this.A01 = EnumC03220aH.NotReady;
        return this.A00;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0Z();
    }
}
