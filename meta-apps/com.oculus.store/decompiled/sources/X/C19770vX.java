package X;

import android.content.pm.ApplicationInfo;
import android.content.pm.Signature;
import android.util.Base64;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Set;

/* renamed from: X.0vX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19770vX {
    public final int A00;
    public final String A01;
    public final String A02;
    public final List<String> A03;
    public final List<C19820vc> A04;
    public final int A05;
    public final List<Signature> A06;

    /* JADX WARN: Incorrect types in method signature: (ILjava/util/List<Ljava/lang/String;>;Ljava/util/List<LX/0vc;>;Ljava/lang/String;Ljava/lang/String;ILjava/util/List<Landroid/content/pm/Signature;>;)V */
    public C19770vX(String str, String str2, List list, List list2, List list3, int i, int i2) {
        this.A00 = i;
        this.A03 = Collections.unmodifiableList(list);
        this.A04 = list2;
        this.A02 = str;
        this.A01 = str2;
        this.A05 = i2;
        this.A06 = list3;
        if (list.isEmpty()) {
            throw new IllegalArgumentException("At least one package name is required");
        }
    }

    public static C19770vX A00(C19810vb c19810vb, Set set, boolean z) throws NoSuchAlgorithmException {
        C19820vc c19820vc;
        C19800va c19800vaA00 = c19810vb.A00();
        if (c19800vaA00 == null) {
            throw new C19870vh("Unable to construct AppIdentity -- signingInfo was null. Make sure you called getPackageInfo() with GET_SIGNATURES or GET_CERTIFICATES flag.");
        }
        List<Signature> list = c19800vaA00.A00;
        if (list.isEmpty()) {
            throw new C19870vh("Unable to construct AppIdentity -- packageInfo does not have any signatures. Make sure you called getPackageInfo() with GET_SIGNATURES or GET_CERTIFICATES flag.");
        }
        ApplicationInfo applicationInfo = c19810vb.A00;
        if (applicationInfo == null) {
            throw new SecurityException("Unable to construct AppIdentity -- package applicationInfo is null");
        }
        ArrayList arrayList = new ArrayList(list.size());
        ArrayList arrayList2 = new ArrayList(list.size());
        for (Signature signature : list) {
            byte[] byteArray = signature.toByteArray();
            try {
                MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
                messageDigest.update(byteArray);
                String strEncodeToString = Base64.encodeToString(messageDigest.digest(), 11);
                if (z) {
                    MessageDigest messageDigest2 = MessageDigest.getInstance("SHA-1");
                    messageDigest2.update(byteArray);
                    String strEncodeToString2 = Base64.encodeToString(messageDigest2.digest(), 11);
                    c19820vc = new C19820vc();
                    c19820vc.sha1Hash = strEncodeToString2;
                    if (strEncodeToString.length() != 43) {
                        throw new SecurityException("Invalid SHA256 key hash - should be 256-bit.");
                    }
                    c19820vc.sha256Hash = strEncodeToString;
                } else {
                    c19820vc = new C19820vc(strEncodeToString);
                }
                arrayList.add(c19820vc);
                arrayList2.add(signature);
            } catch (NoSuchAlgorithmException unused) {
                throw new SecurityException("Error obtaining SHA1/SHA256");
            }
        }
        set.add(c19810vb.A01);
        int i = applicationInfo.uid;
        return new C19770vX(c19810vb.A02, null, new ArrayList(set), arrayList, arrayList2, i, applicationInfo.flags);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C19770vX c19770vX = (C19770vX) obj;
                if (this.A00 != c19770vX.A00 || !this.A03.equals(c19770vX.A03) || !AbstractC006402v.A00(this.A04, c19770vX.A04) || !AbstractC006402v.A00(this.A02, c19770vX.A02) || !AbstractC006402v.A00(this.A01, c19770vX.A01) || !AbstractC006402v.A00(this.A06, c19770vX.A06) || this.A05 != c19770vX.A05) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A00), this.A03, this.A04, this.A02, this.A01, Integer.valueOf(this.A05), this.A06});
    }

    public final String toString() {
        List<C19820vc> list = this.A04;
        C19820vc c19820vc = list.isEmpty() ? null : (C19820vc) AnonymousClass001.A0b(list);
        StringBuilder sbA0o = AnonymousClass000.A0o("AppIdentity{uid=");
        sbA0o.append(this.A00);
        sbA0o.append(", packageNames=");
        sbA0o.append(this.A03);
        sbA0o.append(", sha2=");
        String string = "null";
        sbA0o.append(c19820vc == null ? "null" : c19820vc.sha256Hash);
        sbA0o.append(", version=");
        String str = this.A02;
        if (str == null) {
            str = "null";
        }
        sbA0o.append(str);
        sbA0o.append(", domain=");
        String str2 = this.A01;
        sbA0o.append(str2 != null ? str2 : "null");
        sbA0o.append(", flags=");
        sbA0o.append(this.A05);
        sbA0o.append(", rawCertificates=");
        List<Signature> list2 = this.A06;
        if (!list2.isEmpty()) {
            StringBuilder sbA0l = AnonymousClass000.A0l();
            int i = 0;
            while (i < list2.size()) {
                Signature signature = list2.get(i);
                i++;
                sbA0l.append(AbstractC10410d4.A0K("Certificate #", "\n", i));
                sbA0l.append(Base64.encodeToString(signature.toByteArray(), 0));
            }
            string = sbA0l.toString();
        }
        sbA0o.append(string);
        return AnonymousClass002.A0q(sbA0o);
    }
}
