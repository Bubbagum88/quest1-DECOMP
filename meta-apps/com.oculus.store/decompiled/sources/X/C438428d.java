package X;

import android.graphics.Bitmap;
import java.util.List;

/* renamed from: X.28d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C438428d {
    public AbstractC40081ut<Bitmap> A00;
    public C40061ur A01;
    public String A02;
    public List<AbstractC40081ut<Bitmap>> A03;
    public final InterfaceC44352Ag A04;

    public C438428d(InterfaceC44352Ag interfaceC44352Ag) {
        this.A04 = interfaceC44352Ag;
    }

    public C438428d(AbstractC40081ut abstractC40081ut, C40061ur c40061ur, InterfaceC44352Ag interfaceC44352Ag, String str, List list) {
        AbstractC40081ut<Bitmap> abstractC40081utA04;
        this.A04 = interfaceC44352Ag;
        if (abstractC40081ut != null) {
            abstractC40081utA04 = abstractC40081ut.A04();
        } else {
            abstractC40081utA04 = null;
        }
        this.A00 = abstractC40081utA04;
        this.A03 = AbstractC40081ut.A01(list);
        this.A01 = c40061ur;
        this.A02 = str;
    }
}
