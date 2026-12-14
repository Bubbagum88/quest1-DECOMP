package kotlin.jvm.internal;

import X.AnonymousClass000;
import X.AnonymousClass097;
import X.C02940Rv;
import X.C04G;
import X.C07150jA;
import X.C08620mp;
import X.C0jE;
import android.content.Context;
import android.database.Cursor;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public class KtLambdaShape1S0200000 extends C04G implements AnonymousClass097 {
    public Object A00;
    public Object A01;
    public final int A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape1S0200000(Object obj, int i, Object obj2) {
        super(0);
        this.A02 = i;
        this.A01 = obj;
        this.A00 = obj2;
    }

    @Override // X.AnonymousClass097
    public final /* bridge */ /* synthetic */ Object invoke() {
        if (this.A02 != 0) {
            return ((C07150jA) this.A01).A00.getPackageManager().getPackageInfo(((Context) this.A00).getPackageName(), 0);
        }
        C0jE c0jE = (C0jE) this.A01;
        Cursor cursor = (Cursor) this.A00;
        C08620mp c08620mp = c0jE.A01;
        C02940Rv.A07(cursor, 0);
        ArrayList A0S = AnonymousClass000.A0S(cursor.getCount());
        while (cursor.moveToNext()) {
            A0S.add(c08620mp.A00.A3d(cursor));
        }
        return A0S;
    }
}
