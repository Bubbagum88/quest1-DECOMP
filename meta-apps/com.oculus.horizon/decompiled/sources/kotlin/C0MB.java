package kotlin;

import com.google.common.base.Function;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [T, F] */
/* renamed from: X.0MB, reason: invalid class name */
/* loaded from: classes.dex */
public class C0MB<F, T> extends AbstractC03480c0<F, T> {
    public final /* synthetic */ Function A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0MB(Function function, Iterator it) {
        super(it);
        this.A00 = function;
    }

    @Override // kotlin.AbstractC03480c0
    public final T A00(F f) {
        return (T) this.A00.apply(f);
    }
}
