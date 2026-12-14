package X;

import com.facebook.msys.mci.AuthData;
import java.io.File;
import java.io.IOException;

/* renamed from: X.1U7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1U7 {
    public final C1UP A00;
    public final C1U2 A01;
    public final AuthData A02;
    public final Boolean A03;
    public final Boolean A04;
    public final Boolean A05;
    public final Boolean A06;
    public final Boolean A07;
    public final Boolean A08;
    public final Boolean A09;
    public final String A0A;
    public final String A0B;

    public C1U7(C1UP c1up, C1U2 c1u2, AuthData authData, Boolean bool, Boolean bool2, Boolean bool3, String str) {
        String absolutePath;
        this.A02 = authData;
        str = str == null ? C00170Hu.A08("msys_database_", authData.getFacebookUserID()) : str;
        this.A0B = str;
        File databasePath = c1u2.A00.getDatabasePath(str);
        File parentFile = databasePath.getParentFile();
        if (parentFile == null) {
            throw null;
        }
        parentFile.mkdirs();
        try {
            absolutePath = databasePath.getCanonicalPath();
        } catch (IOException unused) {
            absolutePath = databasePath.getAbsolutePath();
        }
        this.A0A = absolutePath;
        this.A00 = c1up;
        this.A05 = false;
        this.A09 = false;
        this.A04 = false;
        this.A06 = false;
        this.A01 = c1u2;
        this.A03 = bool;
        this.A08 = bool3;
        this.A07 = bool2;
    }
}
