package kotlin;

import kotlin.Metadata;

/* JADX INFO: Add missing generic type declarations: [E] */
@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\r\n\u0002\b\u0004\u0010\u0000\u001a\u00020\u0001\"\u0006\b\u0000\u0010\u0002 \u00012\u0006\u0010\u0003\u001a\u0002H\u0002H\n¢\u0006\u0004\b\u0004\u0010\u0005"}, d2 = {"<anonymous>", "", "E", "it", "invoke", "(Ljava/lang/Object;)Ljava/lang/CharSequence;"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2RV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2RV<E> extends C2T7 implements C34h<E, CharSequence> {
    public final /* synthetic */ C2RS<E> this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public C2RV(C2RS<? extends E> c2rs) {
        super(1);
        this.this$0 = c2rs;
    }

    @Override // kotlin.C34h
    public final /* bridge */ /* synthetic */ CharSequence invoke(Object obj) {
        return obj == this.this$0 ? "(this Collection)" : String.valueOf(obj);
    }
}
