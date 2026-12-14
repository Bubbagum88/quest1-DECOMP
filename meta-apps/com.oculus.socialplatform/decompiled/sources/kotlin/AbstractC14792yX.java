package kotlin;

import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\b'\u0018\u00002\u00020\u0001B\u0011\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003¢\u0006\u0002\u0010\u0004R\u0018\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lkotlin/coroutines/AbstractCoroutineContextElement;", "Lkotlin/coroutines/CoroutineContext$Element;", "key", "Lkotlin/coroutines/CoroutineContext$Key;", "(Lkotlin/coroutines/CoroutineContext$Key;)V", "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2yX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14792yX implements InterfaceC14782yW {

    @NotNull
    public final C11E<?> A00;

    @Override // kotlin.InterfaceC14752yT
    public final <R> R A2h(R r, @NotNull C34i<? super R, ? super InterfaceC14782yW, ? extends R> c34i) {
        C2PO.A0K(c34i, 2);
        return c34i.invoke(r, this);
    }

    @Override // kotlin.InterfaceC14782yW, kotlin.InterfaceC14752yT
    @Nullable
    public final <E extends InterfaceC14782yW> E A2q(@NotNull C11E<E> c11e) {
        AbstractC14792yX abstractC14792yX;
        E e;
        if (this instanceof AbstractC15032yw) {
            C2PO.A0K(c11e, 1);
            abstractC14792yX = null;
            if (c11e instanceof AbstractC14862ye) {
                AbstractC14862ye abstractC14862ye = (AbstractC14862ye) c11e;
                C11E<?> A3c = A3c();
                C2PO.A0K(A3c, 0);
                if ((A3c == abstractC14862ye || abstractC14862ye.A00 == A3c) && (e = (E) abstractC14862ye.A01.invoke(this)) != null) {
                    return e;
                }
            } else if (InterfaceC14832yb.A00 == c11e) {
                return this;
            }
        } else {
            abstractC14792yX = this;
            if (!C2PO.A0Z(c11e, this)) {
                return null;
            }
        }
        return abstractC14792yX;
    }

    @Override // kotlin.InterfaceC14782yW
    @NotNull
    public final C11E<?> A3c() {
        return this.A00;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0025, code lost:
    
        if (r0 != null) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0027, code lost:
    
        r2 = kotlin.C14742yS.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x002e, code lost:
    
        if (kotlin.InterfaceC14832yb.A00 == r4) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0036, code lost:
    
        if (kotlin.C2PO.A0Z(r4, r3) != false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x001d, code lost:
    
        if (r4.A00 == r1) goto L10;
     */
    @Override // kotlin.InterfaceC14752yT
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.InterfaceC14752yT A5a(@org.jetbrains.annotations.NotNull kotlin.C11E<?> r4) {
        /*
            r3 = this;
            boolean r0 = r3 instanceof kotlin.AbstractC15032yw
            if (r0 == 0) goto L31
            r2 = r3
            X.2yw r2 = (kotlin.AbstractC15032yw) r2
            r0 = 1
            kotlin.C2PO.A0K(r4, r0)
            boolean r0 = r4 instanceof kotlin.AbstractC14862ye
            if (r0 == 0) goto L2c
            X.2ye r4 = (kotlin.AbstractC14862ye) r4
            X.11E r1 = r2.A3c()
            r0 = 0
            kotlin.C2PO.A0K(r1, r0)
            if (r1 == r4) goto L1f
            X.11E<?> r0 = r4.A00
            if (r0 != r1) goto L29
        L1f:
            X.34h<X.2yW, E extends B> r0 = r4.A01
            java.lang.Object r0 = r0.invoke(r2)
            if (r0 == 0) goto L29
        L27:
            X.2yS r2 = kotlin.C14742yS.A00
        L29:
            X.2yT r2 = (kotlin.InterfaceC14752yT) r2
            return r2
        L2c:
            X.2yc r0 = kotlin.InterfaceC14832yb.A00
            if (r0 != r4) goto L29
            goto L27
        L31:
            r2 = r3
            boolean r0 = kotlin.C2PO.A0Z(r4, r3)
            if (r0 == 0) goto L29
            goto L27
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC14792yX.A5a(X.11E):X.2yT");
    }

    public AbstractC14792yX(@NotNull C11E<?> c11e) {
        this.A00 = c11e;
    }

    @Override // kotlin.InterfaceC14752yT
    @NotNull
    public final InterfaceC14752yT A7L(@NotNull InterfaceC14752yT interfaceC14752yT) {
        return C14812yZ.A00(this, interfaceC14752yT);
    }
}
