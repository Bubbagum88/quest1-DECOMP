package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.AuthData;
import java.io.File;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1fv, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fv {
    public final C1ft A00;
    public final C07731fy A01;
    public final AuthData A02;
    public final String A03;
    public final String A04;

    public C1fv(C1ft c1ft, C07731fy c07731fy, AuthData authData, String str) {
        String absolutePath;
        this.A02 = authData;
        str = str == null ? C03K.A05("msys_database_", authData.getFacebookUserID()) : str;
        this.A04 = str;
        File databasePath = c07731fy.A00.getDatabasePath(str);
        databasePath.getParentFile().mkdirs();
        try {
            absolutePath = databasePath.getCanonicalPath();
        } catch (IOException unused) {
            absolutePath = databasePath.getAbsolutePath();
        }
        this.A03 = absolutePath;
        this.A00 = c1ft;
        this.A01 = c07731fy;
    }
}
