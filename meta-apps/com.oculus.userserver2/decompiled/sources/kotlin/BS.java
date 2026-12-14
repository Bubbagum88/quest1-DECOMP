package kotlin;

/* JADX INFO: Add missing generic type declarations: [T] */
/* loaded from: classes.dex */
public class BS<T> implements SM<T> {
    public final /* synthetic */ Object A00;

    public BS(Object obj) {
        this.A00 = obj;
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("of(");
        A0N.append(this.A00);
        return AnonymousClass00.A0G(")", A0N);
    }

    @Override // kotlin.SM
    public final T get() {
        return (T) this.A00;
    }
}
