package X;

import com.oculus.systemdialog.DialogDefinitionCustom;
import java.util.List;

/* renamed from: X.0ro, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11070ro implements C0GA {
    public final List A00;

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof C11070ro) {
            return C0G6.A01(this.A00, ((C11070ro) obj).A00);
        }
        return false;
    }

    @Override // X.C0GA
    public final /* bridge */ /* synthetic */ Object get() {
        return new C11170s3(this);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public C11070ro(List list) {
        C0G7.A03("List of suppliers is empty!", !list.isEmpty());
        this.A00 = list;
    }

    public final String toString() {
        C0G5 A00 = C0G6.A00(this);
        C0G5.A00(A00, this.A00, DialogDefinitionCustom.DIALOG_LIST_KEY);
        return A00.toString();
    }
}
