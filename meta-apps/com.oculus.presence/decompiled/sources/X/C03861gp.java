package X;

import androidx.core.app.NotificationCompat;
import com.google.android.gms.common.api.Scope;

/* renamed from: X.1gp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03861gp {
    public static final C04051hI A04;
    public static final C04051hI A05;
    public static final C04541ia A02 = new C04541ia();
    public static final C04541ia A03 = new C04541ia();
    public static final AbstractC03801gh A01 = new AbstractC03801gh() { // from class: X.1fo
    };
    public static final AbstractC03801gh A00 = new AbstractC03801gh() { // from class: X.1gt
    };

    static {
        new Scope(1, "profile");
        new Scope(1, NotificationCompat.CATEGORY_EMAIL);
        A04 = new C04051hI(A01, A02, "SignIn.API");
        A05 = new C04051hI(A00, A03, "SignIn.INTERNAL_API");
    }
}
