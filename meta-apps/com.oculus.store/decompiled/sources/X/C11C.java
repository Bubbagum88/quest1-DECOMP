package X;

import android.content.Context;
import com.google.common.base.Supplier;
import com.google.common.base.Suppliers$NonSerializableMemoizingSupplier;

/* renamed from: X.11C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C11C {
    public final Supplier<C222711y> A00;

    public C11C(final Context context, final C222011o c222011o) {
        this.A00 = new Suppliers$NonSerializableMemoizingSupplier(new Supplier<C222711y>(context, c222011o) { // from class: X.11J
            public final Context A00;
            public final C222011o A01;

            {
                this.A00 = context;
                this.A01 = c222011o;
            }

            @Override // com.google.common.base.Supplier
            public final /* bridge */ /* synthetic */ C222711y get() {
                this.A01.A03();
                return C12u.A00(this.A00);
            }
        });
    }

    public final int A00() {
        C222711y c222711y = this.A00.get();
        if (c222711y == null) {
            throw AnonymousClass001.A0W();
        }
        C222711y c222711y2 = c222711y;
        return c222711y2.A01() == 0 ? c222711y2.A02.A07("native_version_override", c222711y2.A00) : c222711y2.A01();
    }
}
