package kotlin;

import java.lang.Comparable;
import kotlin.InterfaceC15592zs;
import kotlin.Metadata;
import kotlin.PublishedApi;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InternalCoroutinesApi
@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000f\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0010\u0011\n\u0002\b\u0004\n\u0002\u0010\b\n\u0002\b\u0018\n\u0002\u0010\u0000\n\u0002\u0018\u0002\b\u0017\u0018\u0000*\u0012\b\u0000\u0010\u0003*\u00020\u0001*\b\u0012\u0004\u0012\u00028\u00000\u00022\u000602j\u0002`3B\u0007¢\u0006\u0004\b\u0004\u0010\u0005J\u0017\u0010\b\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00028\u0000H\u0001¢\u0006\u0004\b\b\u0010\tJ\u0015\u0010\n\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00028\u0000¢\u0006\u0004\b\n\u0010\tJ.\u0010\u000e\u001a\u00020\f2\u0006\u0010\u0006\u001a\u00028\u00002\u0014\u0010\r\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00018\u0000\u0012\u0004\u0012\u00020\f0\u000bH\u0086\b¢\u0006\u0004\b\u000e\u0010\u000fJ\r\u0010\u0010\u001a\u00020\u0007¢\u0006\u0004\b\u0010\u0010\u0005J\u0011\u0010\u0011\u001a\u0004\u0018\u00018\u0000H\u0001¢\u0006\u0004\b\u0011\u0010\u0012J\u000f\u0010\u0013\u001a\u0004\u0018\u00018\u0000¢\u0006\u0004\b\u0013\u0010\u0012J\u0017\u0010\u0015\u001a\n\u0012\u0006\u0012\u0004\u0018\u00018\u00000\u0014H\u0002¢\u0006\u0004\b\u0015\u0010\u0016J\u0015\u0010\u0017\u001a\u00020\f2\u0006\u0010\u0006\u001a\u00028\u0000¢\u0006\u0004\b\u0017\u0010\u0018J\u0017\u0010\u001b\u001a\u00028\u00002\u0006\u0010\u001a\u001a\u00020\u0019H\u0001¢\u0006\u0004\b\u001b\u0010\u001cJ&\u0010\u001e\u001a\u0004\u0018\u00018\u00002\u0012\u0010\u001d\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\f0\u000bH\u0086\b¢\u0006\u0004\b\u001e\u0010\u001fJ\u000f\u0010 \u001a\u0004\u0018\u00018\u0000¢\u0006\u0004\b \u0010\u0012J\u0018\u0010\"\u001a\u00020\u00072\u0006\u0010!\u001a\u00020\u0019H\u0082\u0010¢\u0006\u0004\b\"\u0010#J\u0018\u0010$\u001a\u00020\u00072\u0006\u0010!\u001a\u00020\u0019H\u0082\u0010¢\u0006\u0004\b$\u0010#J\u001f\u0010&\u001a\u00020\u00072\u0006\u0010!\u001a\u00020\u00192\u0006\u0010%\u001a\u00020\u0019H\u0002¢\u0006\u0004\b&\u0010'R \u0010(\u001a\f\u0012\u0006\u0012\u0004\u0018\u00018\u0000\u0018\u00010\u00148\u0002@\u0002X\u0082\u000e¢\u0006\u0006\n\u0004\b(\u0010)R\u0011\u0010*\u001a\u00020\f8F¢\u0006\u0006\u001a\u0004\b*\u0010+R$\u00100\u001a\u00020\u00192\u0006\u0010,\u001a\u00020\u00198F@BX\u0086\u000e¢\u0006\f\u001a\u0004\b-\u0010.\"\u0004\b/\u0010#¨\u00061"}, d2 = {"Lkotlinx/coroutines/internal/ThreadSafeHeap;", "Lkotlinx/coroutines/internal/ThreadSafeHeapNode;", "", "T", "<init>", "()V", "node", "", "addImpl", "(Lkotlinx/coroutines/internal/ThreadSafeHeapNode;)V", "addLast", "Lkotlin/Function1;", "", "cond", "addLastIf", "(Lkotlinx/coroutines/internal/ThreadSafeHeapNode;Lkotlin/jvm/functions/Function1;)Z", "clear", "firstImpl", "()Lkotlinx/coroutines/internal/ThreadSafeHeapNode;", "peek", "", "realloc", "()[Lkotlinx/coroutines/internal/ThreadSafeHeapNode;", "remove", "(Lkotlinx/coroutines/internal/ThreadSafeHeapNode;)Z", "", "index", "removeAtImpl", "(I)Lkotlinx/coroutines/internal/ThreadSafeHeapNode;", "predicate", "removeFirstIf", "(Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/internal/ThreadSafeHeapNode;", "removeFirstOrNull", "i", "siftDownFrom", "(I)V", "siftUpFrom", "j", "swap", "(II)V", "a", "[Lkotlinx/coroutines/internal/ThreadSafeHeapNode;", "isEmpty", "()Z", "value", "getSize", "()I", "setSize", "size", "kotlinx-coroutines-core", "", "Lkotlinx/coroutines/internal/SynchronizedObject;"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2zm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C15532zm<T extends InterfaceC15592zs & Comparable<? super T>> {

    @Nullable
    public T[] A00;

    @NotNull
    public volatile /* synthetic */ int _size = 0;

    public static int A00(InterfaceC15592zs[] interfaceC15592zsArr, int i, int i2) {
        InterfaceC15592zs interfaceC15592zs = interfaceC15592zsArr[i];
        C2PO.A0J(interfaceC15592zs);
        InterfaceC15592zs interfaceC15592zs2 = interfaceC15592zsArr[i2];
        C2PO.A0J(interfaceC15592zs2);
        return ((Comparable) interfaceC15592zs).compareTo(interfaceC15592zs2);
    }

    public static final void A01(C15532zm c15532zm, int i, int i2) {
        T[] tArr = c15532zm.A00;
        C2PO.A0J(tArr);
        T t = tArr[i2];
        C2PO.A0J(t);
        T t2 = tArr[i];
        C2PO.A0J(t2);
        tArr[i] = t;
        tArr[i2] = t2;
        ((AbstractRunnableC15542zn) t).A00 = i;
        ((AbstractRunnableC15542zn) t2).A00 = i2;
    }

    @PublishedApi
    @NotNull
    public final T A02(int i) {
        T[] tArr = this.A00;
        C2PO.A0J(tArr);
        this._size--;
        if (i < this._size) {
            A01(this, i, this._size);
            int i2 = (i - 1) >> 1;
            if (i > 0 && A00(tArr, i, i2) < 0) {
                A01(this, i, i2);
                while (true) {
                    int i3 = i2;
                    if (i2 <= 0) {
                        break;
                    }
                    T[] tArr2 = this.A00;
                    C2PO.A0J(tArr2);
                    i2 = (i2 - 1) >> 1;
                    if (A00(tArr2, i2, i3) <= 0) {
                        break;
                    }
                    A01(this, i3, i2);
                }
            } else {
                while (true) {
                    int i4 = (i << 1) + 1;
                    if (i4 >= this._size) {
                        break;
                    }
                    T[] tArr3 = this.A00;
                    C2PO.A0J(tArr3);
                    int i5 = i4 + 1;
                    if (i5 < this._size && A00(tArr3, i5, i4) < 0) {
                        i4 = i5;
                    }
                    if (A00(tArr3, i, i4) <= 0) {
                        break;
                    }
                    A01(this, i, i4);
                    i = i4;
                }
            }
        }
        T t = tArr[this._size];
        C2PO.A0J(t);
        AbstractRunnableC15542zn abstractRunnableC15542zn = (AbstractRunnableC15542zn) t;
        if (abstractRunnableC15542zn.A02 == C15622zv.A01) {
            throw AnonymousClass001.A0M("Failed requirement.".toString());
        }
        abstractRunnableC15542zn.A02 = null;
        abstractRunnableC15542zn.A00 = -1;
        tArr[this._size] = null;
        return t;
    }
}
