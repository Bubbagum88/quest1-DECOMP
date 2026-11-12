package kotlin;

/* JADX INFO: Add missing generic type declarations: [TContinuationResult, TResult] */
/* renamed from: X.0VB, reason: invalid class name */
/* loaded from: classes.dex */
public class C0VB<TContinuationResult, TResult> implements C0HF<TResult, C0HN<TContinuationResult>> {
    public final /* synthetic */ C0HN A00;
    public final /* synthetic */ C0HF A01;

    public C0VB(C0HF c0hf, C0HN c0hn) {
        this.A00 = c0hn;
        this.A01 = c0hf;
    }

    @Override // kotlin.C0HF
    public final /* bridge */ /* synthetic */ Object then(C0HN c0hn) throws Exception {
        return c0hn.A0H() ? C0HN.A01(c0hn.A0C()) : c0hn.A0F() ? C0HN.A06 : c0hn.A07(this.A01);
    }
}
