package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;
import java.security.cert.Certificate;
import java.util.LinkedHashSet;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0qN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08380qN implements Serializable {
    public static final long serialVersionUID = 84430201;
    public final Map<Byte, Certificate[]> certs;
    public final String cipher;
    public final int port;
    public final LinkedHashSet<C2Ii> psks;
    public final String sni;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ILjava/lang/String;Ljava/util/LinkedHashSet<LX/2Ii;>;Ljava/util/Map<Ljava/lang/Byte;[Ljava/security/cert/Certificate;>;)V */
    public C08380qN(String str, String str2, LinkedHashSet linkedHashSet, Map map, int i) {
        this.psks = linkedHashSet;
        this.certs = map;
        this.sni = str;
        this.port = i;
        this.cipher = str2;
    }
}
