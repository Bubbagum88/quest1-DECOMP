package X;

import java.io.File;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1tB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39141tB implements InterfaceC39381tZ {
    public final List A00 = new ArrayList();
    public final /* synthetic */ C39121t9 A01;

    public C39141tB(C39121t9 c39121t9) {
        this.A01 = c39121t9;
    }

    @Override // X.InterfaceC39381tZ
    public final void AIh(File file) {
    }

    @Override // X.InterfaceC39381tZ
    public final void AIi(File file) {
    }

    @Override // X.InterfaceC39381tZ
    public final void AOD(File file) {
        C39121t9 c39121t9 = this.A01;
        C12060fs.A0O(file);
        String name = file.getName();
        C12060fs.A0O(name);
        int iA02 = AbstractC11310eY.A02(name, '.', name.length() - 1);
        if (iA02 > 0) {
            String strSubstring = name.substring(iA02);
            String str = ".cnt";
            if (!".cnt".equals(strSubstring)) {
                str = ".tmp";
                if (!".tmp".equals(strSubstring)) {
                    return;
                }
            }
            String strSubstring2 = name.substring(0, iA02);
            if (str.equals(".tmp")) {
                int iA022 = AbstractC11310eY.A02(strSubstring2, '.', strSubstring2.length() - 1);
                if (iA022 <= 0) {
                    return;
                } else {
                    strSubstring2 = strSubstring2.substring(0, iA022);
                }
            }
            if (new File(C39121t9.A00(c39121t9, strSubstring2)).equals(file.getParentFile()) && str == ".cnt") {
                this.A00.add(new C39151tC(file, strSubstring2));
            }
        }
    }
}
