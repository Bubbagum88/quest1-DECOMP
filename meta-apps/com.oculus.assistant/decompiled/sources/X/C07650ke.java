package X;

import android.content.Context;
import android.database.sqlite.SQLiteDatabase;
import java.util.concurrent.ExecutorService;
import kotlin.jvm.internal.KtLambdaShape1S0100000;

/* renamed from: X.0ke, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07650ke {
    public final C07660kf A00;
    public final ExecutorService A01;
    public final ExecutorService A02;
    public final C09L A03;
    public final Context A04;

    public C07650ke(Context context, ExecutorService executorService, ExecutorService executorService2) {
        C02940Rv.A07(context, 1);
        this.A04 = context;
        this.A01 = executorService;
        this.A02 = executorService2;
        final C08370m8 c08370m8 = new C08370m8(new C12770zg(context, new C12820zl(), new C0w9("AssistantTtsConfig.db", "85e012d266b33234627b629590b4f3269f63b34c-fbb9ad2c879d477143c1697b72869dc43873d76e-")));
        this.A00 = new C07660kf(new InterfaceC10010qP() { // from class: X.0nL
        }, new C08240ls(new C0nK() { // from class: X.0lI
            @Override // X.C0nK
            public final SQLiteDatabase A2A() {
                return (SQLiteDatabase) C08370m8.this.A01.get();
            }
        }), c08370m8);
        this.A03 = C09M.A00(new KtLambdaShape1S0100000(this, 2));
    }
}
