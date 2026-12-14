package kotlin;

import androidx.annotation.Nullable;
import java.util.ArrayList;

/* JADX INFO: Add missing generic type declarations: [I] */
/* loaded from: classes.dex */
public class M1<I> extends AbstractC00101f<I> {
    public final /* synthetic */ int A00;
    public final /* synthetic */ C1i A01;
    public final /* synthetic */ C1o A02;
    public final /* synthetic */ String A03;

    public M1(C1i c1i, C1o c1o, String str, int i) {
        this.A01 = c1i;
        this.A03 = str;
        this.A00 = i;
        this.A02 = c1o;
    }

    @Override // kotlin.AbstractC00101f
    public final void A00() {
        this.A01.A03(this.A03);
    }

    /* JADX WARN: Incorrect types in method signature: (TI;LX/3b;)V */
    @Override // kotlin.AbstractC00101f
    public final void A01(C3b c3b, @Nullable Object obj) {
        C1i c1i = this.A01;
        ArrayList<String> arrayList = c1i.A00;
        String str = this.A03;
        arrayList.add(str);
        Integer num = c1i.A04.get(str);
        c1i.A02(this.A02, c3b, obj, num != null ? num.intValue() : this.A00);
    }
}
