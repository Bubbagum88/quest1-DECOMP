package X;

import java.util.function.BiFunction;
import java.util.function.Function;

/* renamed from: X.1Wg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27841Wg<T> {
    public final int A00;
    public final EnumC27781Wa A01;
    public final EnumC27781Wa A02;
    public final EnumC27781Wa A03;
    public final EnumC27781Wa A04;
    public final T A05;
    public final BiFunction<String, C27901Wn, T> A06;
    public final Function<String, T> A07;

    /* JADX WARN: Incorrect types in method signature: (LX/1Wa;LX/1Wa;LX/1Wa;LX/1Wa;ITT;Ljava/util/function/Function<Ljava/lang/String;TT;>;Ljava/util/function/BiFunction<Ljava/lang/String;LX/1Wn;TT;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C27841Wg(EnumC27781Wa enumC27781Wa, EnumC27781Wa enumC27781Wa2, EnumC27781Wa enumC27781Wa3, EnumC27781Wa enumC27781Wa4, Object obj, BiFunction biFunction, Function function, int i) {
        this.A04 = enumC27781Wa;
        this.A01 = enumC27781Wa2;
        this.A03 = enumC27781Wa3;
        this.A02 = enumC27781Wa4;
        this.A00 = i;
        this.A05 = obj;
        this.A07 = function;
        this.A06 = biFunction;
    }
}
