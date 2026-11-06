package kotlin;

import kotlin.Metadata;
import kotlin.SinceKotlin;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0000\n\u0002\b\u0002\bf\u0018\u0000*\u0004\b\u0000\u0010\u0001*\u0006\b\u0001\u0010\u0002 \u00012\b\u0012\u0004\u0012\u0002H\u00020\u00032\u000e\u0012\u0004\u0012\u0002H\u0001\u0012\u0004\u0012\u0002H\u00020\u0004:\u0001\u000eJ\u0015\u0010\t\u001a\u00028\u00012\u0006\u0010\n\u001a\u00028\u0000H&¢\u0006\u0002\u0010\u000bJ\u0017\u0010\f\u001a\u0004\u0018\u00010\r2\u0006\u0010\n\u001a\u00028\u0000H'¢\u0006\u0002\u0010\u000bR\u001e\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00028\u00010\u0006X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0007\u0010\b¨\u0006\u000f"}, d2 = {"Lkotlin/reflect/KProperty1;", "T", "V", "Lkotlin/reflect/KProperty;", "Lkotlin/Function1;", "getter", "Lkotlin/reflect/KProperty1$Getter;", "getGetter", "()Lkotlin/reflect/KProperty1$Getter;", "get", "receiver", "(Ljava/lang/Object;)Ljava/lang/Object;", "getDelegate", "", "Getter", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.00U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00U<T, V> implements InterfaceC005009t<V>, C0IF<T, V> {
    public C00U() {
    }

    private final C03Y A04() {
        return ((C00U) A02()).A04();
    }

    public final V A03(T t) {
        InterfaceC03030Yh interfaceC03030YhA04 = A04();
        return (V) ((C0AG) ((C0AG) interfaceC03030YhA04).A00()).A00().A1T(AnonymousClass000.A1M(t));
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0IF
    public final Object invoke(Object obj) {
        return A03(obj);
    }

    @SinceKotlin(version = "1.4")
    public C00U(Class cls, String str, String str2) {
        super(cls, C0AG.A01, str, str2, 0);
    }
}
