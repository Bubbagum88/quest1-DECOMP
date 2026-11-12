package X;

import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;
import java.util.Locale;

/* renamed from: X.1Oj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26631Oj<T extends Date> extends AbstractC29341bG<T> {
    public static final InterfaceC29451bS A02 = new C2fX(1);
    public final AbstractC26641Ok<T> A00;
    public final List<DateFormat> A01;

    public C26631Oj(AbstractC26641Ok abstractC26641Ok) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        this.A01 = arrayListA0t;
        this.A00 = abstractC26641Ok;
        Locale locale = Locale.US;
        arrayListA0t.add(DateFormat.getDateTimeInstance(2, 2, locale));
        if (!Locale.getDefault().equals(locale)) {
            arrayListA0t.add(DateFormat.getDateTimeInstance(2, 2));
        }
        if (AbstractC12440gs.A00 >= 9) {
            arrayListA0t.add(new SimpleDateFormat(AbstractC10410d4.A0O("MMM d, yyyy", " ", "h:mm:ss a"), locale));
        }
    }

    public final String toString() {
        DateFormat dateFormat = (DateFormat) AnonymousClass001.A0b(this.A01);
        boolean z = dateFormat instanceof SimpleDateFormat;
        StringBuilder sbA0o = AnonymousClass000.A0o("DefaultDateTypeAdapter(");
        sbA0o.append(z ? ((SimpleDateFormat) dateFormat).toPattern() : AnonymousClass000.A0g(dateFormat));
        return AnonymousClass001.A0j(sbA0o, ')');
    }
}
