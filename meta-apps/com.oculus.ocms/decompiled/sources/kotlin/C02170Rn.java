package kotlin;

import com.google.common.base.Function;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [T, F] */
/* renamed from: X.0Rn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02170Rn<F, T> extends AbstractC04180iu<F, T> {
    public final /* synthetic */ Function A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C02170Rn(Function function, Iterator it) {
        super(it);
        this.A00 = function;
    }

    @Override // kotlin.AbstractC04180iu
    public final T A00(F f) {
        return (T) this.A00.apply(f);
    }
}
