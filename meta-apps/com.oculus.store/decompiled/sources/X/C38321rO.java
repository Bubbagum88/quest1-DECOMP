package X;

import java.security.MessageDigest;

/* renamed from: X.1rO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38321rO extends AbstractC38491rg {
    public final MessageDigest A00;

    public C38321rO() {
        super.A00 = 32;
        this.A01 = "SHA-256";
        this.A00 = MessageDigest.getInstance("SHA-256");
    }
}
