package X;

import android.content.Context;
import android.database.sqlite.SQLiteDatabase;
import com.google.common.base.Supplier;

/* renamed from: X.11I, reason: invalid class name */
/* loaded from: classes.dex */
public final class C11I implements Supplier<SQLiteDatabase> {
    public static C11I A01;
    public final C11M A00;

    public C11I(Context context) {
        this.A00 = new C11M(context, "OnDemandResources.db", null, 12);
    }

    @Override // com.google.common.base.Supplier
    public final /* bridge */ /* synthetic */ SQLiteDatabase get() {
        return this.A00.getWritableDatabase();
    }
}
