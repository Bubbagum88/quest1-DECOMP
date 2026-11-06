package X;

import android.content.Context;
import android.content.res.Resources;

/* renamed from: X.11D, reason: invalid class name */
/* loaded from: classes.dex */
public final class C11D {
    public int A00;
    public String A01;
    public String A02;
    public String A03;
    public String A04;
    public final InterfaceC16980pn A05;

    public C11D(Context context) throws Resources.NotFoundException {
        C12060fs.A0P(context, 0);
        this.A01 = "";
        this.A02 = "";
        this.A03 = "";
        this.A04 = "";
        this.A05 = AbstractC36071nI.A00(C1VU.A00, new C14260kM(context, 7));
        String packageName = context.getPackageName();
        Resources resources = context.getResources();
        int identifier = resources.getIdentifier("app_id", "string", packageName);
        if (identifier == 0) {
            C18D.A00("FbRNAppInfoProvider", "FbRNAppInfoProvider: No app_id value specified in res/values/strings.xml");
        } else {
            String string = resources.getString(identifier);
            C12060fs.A0L(string);
            this.A01 = string;
        }
        int identifier2 = resources.getIdentifier("fb_mobile_app_name", "string", packageName);
        if (identifier2 != 0) {
            String string2 = resources.getString(identifier2);
            C12060fs.A0L(string2);
            this.A03 = string2;
        }
        C222711y c222711yA00 = C12u.A00(context);
        String str = c222711yA00.A03;
        C12060fs.A0L(str);
        this.A04 = str;
        int iA01 = AbstractC11310eY.A01(str, '.', 0);
        if (iA01 >= 0) {
            this.A02 = this.A04.substring(0, iA01);
        }
        this.A00 = c222711yA00.A02.A07("native_version_override", c222711yA00.A00);
    }
}
