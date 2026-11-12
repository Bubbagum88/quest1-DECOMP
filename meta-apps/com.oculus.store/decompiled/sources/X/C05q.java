package X;

import java.io.IOException;
import java.util.List;
import java.util.Map;

/* renamed from: X.05q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05q extends C0MM {
    public final Map<String, List<String>> headerFields;
    public final byte[] responseBody;
    public final int responseCode;
    public final String responseMessage;

    /* JADX WARN: Incorrect types in method signature: (ILjava/lang/String;Ljava/io/IOException;Ljava/util/Map<Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;>;LX/0CP;[B)V */
    public C05q(C0CP c0cp, IOException iOException, String str, Map map, byte[] bArr, int i) {
        super(c0cp, iOException, AbstractC10410d4.A0C("Response code: ", i), 2004);
        this.responseCode = i;
        this.responseMessage = str;
        this.headerFields = map;
        this.responseBody = bArr;
    }
}
