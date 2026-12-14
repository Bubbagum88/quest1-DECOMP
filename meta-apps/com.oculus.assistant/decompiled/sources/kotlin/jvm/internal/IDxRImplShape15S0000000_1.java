package kotlin.jvm.internal;

import X.AnonymousClass097;
import X.C001200q;
import X.C07620kb;
import X.C07630kc;
import X.C07660kf;
import X.C0Pg;
import X.C0S9;
import X.C0jE;
import X.EnumC07140j8;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteStatement;
import java.io.Closeable;
import java.util.List;

/* loaded from: classes2.dex */
public class IDxRImplShape15S0000000_1 extends C001200q implements AnonymousClass097 {
    public final int A00;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public IDxRImplShape15S0000000_1(java.lang.Object r6, int r7) {
        /*
            r5 = this;
            r0 = r5
            r5.A00 = r7
            switch(r7) {
                case 0: goto L12;
                case 1: goto L19;
                case 2: goto L20;
                default: goto L6;
            }
        L6:
            java.lang.Class<X.0jE> r1 = X.C0jE.class
            java.lang.String r3 = "doExecuteQuery"
            java.lang.String r4 = "doExecuteQuery()Ljava/util/List;"
        Lc:
            r5 = 0
            r2 = r6
            r0.<init>(r1, r2, r3, r4, r5)
            return
        L12:
            java.lang.Class<X.0kc> r1 = X.C07630kc.class
            java.lang.String r3 = "doExecuteInsert"
            java.lang.String r4 = "doExecuteInsert()J"
            goto Lc
        L19:
            java.lang.Class<X.0kc> r1 = X.C07630kc.class
            java.lang.String r3 = "doExecuteUpdateDelete"
            java.lang.String r4 = "doExecuteUpdateDelete()I"
            goto Lc
        L20:
            java.lang.Class<X.0jE> r1 = X.C0jE.class
            java.lang.String r3 = "doExecuteRawQuery"
            java.lang.String r4 = "doExecuteRawQuery()Landroid/database/Cursor;"
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.jvm.internal.IDxRImplShape15S0000000_1.<init>(java.lang.Object, int):void");
    }

    @Override // X.AnonymousClass097
    public final /* bridge */ /* synthetic */ Object invoke() {
        SQLiteStatement A00;
        switch (this.A00) {
            case 0:
                C07630kc c07630kc = (C07630kc) this.receiver;
                A00 = C07630kc.A00(c07630kc);
                try {
                    long executeInsert = A00.executeInsert();
                    C07630kc.A01(c07630kc);
                    A00.close();
                    return Long.valueOf(executeInsert);
                } finally {
                }
            case 1:
                C07630kc c07630kc2 = (C07630kc) this.receiver;
                A00 = C07630kc.A00(c07630kc2);
                try {
                    int executeUpdateDelete = A00.executeUpdateDelete();
                    C07630kc.A01(c07630kc2);
                    A00.close();
                    return Integer.valueOf(executeUpdateDelete);
                } finally {
                }
            case 2:
                C07620kb c07620kb = ((C0jE) this.receiver).A00;
                int[] iArr = c07620kb.A03;
                int length = iArr.length;
                String[] strArr = new String[length];
                c07620kb.A02();
                int i = 0;
                int i2 = 0;
                while (i < length) {
                    int i3 = i2 + 1;
                    Object obj = c07620kb.A04[iArr[i]];
                    strArr[i2] = obj instanceof Boolean ? C0S9.A1S(obj) ? "1" : "0" : obj != null ? obj.toString() : null;
                    i++;
                    i2 = i3;
                }
                Cursor rawQuery = ((SQLiteDatabase) ((C07660kf) c07620kb.A00.A00.getValue()).A02.A01.get()).rawQuery(c07620kb.A02, strArr);
                rawQuery.getCount();
                return rawQuery;
            default:
                C0jE c0jE = (C0jE) this.receiver;
                C07620kb c07620kb2 = c0jE.A00;
                Closeable closeable = (Closeable) C07620kb.A00(EnumC07140j8.QUERY_EXEC, c07620kb2, c0jE, 2);
                try {
                    List list = (List) c07620kb2.A01(EnumC07140j8.QUERY_DAO_CONVERSION, new KtLambdaShape1S0200000(c0jE, 0, closeable));
                    if (closeable == null) {
                        return list;
                    }
                    closeable.close();
                    return list;
                } catch (Throwable th) {
                    try {
                        throw th;
                    } catch (Throwable th2) {
                        C0Pg.A00(closeable, th);
                        throw th2;
                    }
                }
        }
    }
}
