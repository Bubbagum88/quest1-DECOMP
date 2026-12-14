package X;

/* renamed from: X.02H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02H extends C04G implements C08Z {
    public final /* synthetic */ C0Iu[] $elements;
    public final /* synthetic */ C0A4 $index;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C02H(C0A4 c0a4, C0Iu[] c0IuArr) {
        super(2);
        this.$elements = c0IuArr;
        this.$index = c0a4;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        C02940Rv.A07(obj2, 1);
        C0Iu[] c0IuArr = this.$elements;
        C0A4 c0a4 = this.$index;
        int i = c0a4.element;
        c0a4.element = i + 1;
        c0IuArr[i] = obj2;
        return C0EC.A00;
    }
}
