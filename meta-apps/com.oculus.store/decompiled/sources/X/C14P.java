package X;

import com.facebook.errorreporting.field.ReportFieldBase;
import java.util.List;

/* renamed from: X.14P, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C14P {
    public void A00(ReportFieldBase reportFieldBase, Integer num, String str) {
        final C14M c14m = new C14M(reportFieldBase, num, str);
        synchronized (C14E.class) {
            final C14P c14p = C14E.A00;
            if (c14p != C14E.A03) {
                C14E.A02.execute(new Runnable(c14p) { // from class: X.14I
                    public static final String __redex_internal_original_name = "GlobalPropertiesCreator$$ExternalSyntheticLambda1";
                    public final /* synthetic */ C14P A00;

                    {
                        this.A00 = c14p;
                    }

                    @Override // java.lang.Runnable
                    public final void run() {
                        C14M c14m2 = c14m;
                        C14P c14p2 = this.A00;
                        List list = C14E.A01;
                        c14p2.A00(c14m2.A00, c14m2.A01, c14m2.A02);
                    }
                });
            } else {
                List list = C14E.A01;
                if (list.size() == 150) {
                    C18D.A01("Lacrima", "Too many callbacks before setInstance is called, skipping");
                }
                if (list.size() <= 150) {
                    list.add(c14m);
                }
            }
        }
    }
}
