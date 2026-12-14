package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.protocol.messages.SubscribeTopic;
import java.io.UnsupportedEncodingException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import org.apache.commons.cli.HelpFormatter;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.2Yf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09562Yf {
    public String A00;
    public String A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final int A06;
    public final int A07;
    public final int A08;
    public final int A09;
    public final C09992aC A0A;
    public final InterfaceC09342Xb<Long> A0B;
    public final C07831gi A0C;
    public final C2Y3 A0D;
    public final C2ZE A0E;
    public final String A0F;

    @Nullable
    public final String A0G;

    @Nonnull
    public final List<SubscribeTopic> A0H;
    public final AtomicInteger A0I;
    public final boolean A0J;
    public final boolean A0K;
    public final boolean A0L;

    /* JADX WARN: Failed to parse method signature: (Ljava/lang/String;Ljava/lang/String;IIZLX/2Y3;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;LX/1gi;Ljava/util/concurrent/atomic/AtomicInteger;IIIIIILX/2Xb<Ljava/lang/Long;>;Ljava/util/List<Lcom/facebook/rti/mqtt/protocol/messages/SubscribeTopic;>;ZZZLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;ZLjava/lang/String;ZZIZZZZIZZZLcom/facebook/rti/mqtt/manager/interfaces/MqttIdManager;)V
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 32
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:186)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:39)
     */
    public C09562Yf(C09992aC c09992aC, InterfaceC09342Xb interfaceC09342Xb, C07831gi c07831gi, C2Y3 c2y3, String str, String str2, String str3, String str4, List list, AtomicInteger atomicInteger, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8, @Nonnull boolean z, boolean z2, boolean z3) {
        String str5;
        int length;
        this.A00 = str;
        this.A01 = str2;
        this.A06 = i;
        this.A02 = i2;
        this.A0L = z;
        this.A0D = c2y3;
        this.A0E = new C2ZE(str3, null, RecyclerView.FOREVER_NS);
        this.A0F = str4;
        this.A0C = c07831gi;
        this.A0I = atomicInteger;
        this.A03 = i3;
        this.A08 = i4;
        this.A04 = i5;
        this.A07 = i6;
        this.A05 = i7;
        this.A09 = i8;
        this.A0B = interfaceC09342Xb;
        this.A0H = list;
        this.A0K = z2;
        this.A0J = z3;
        try {
            try {
                byte[] bytes = C03K.A0G(c07831gi.A01(), HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, (String) c2y3.second, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, str3, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR).getBytes("utf-8");
                try {
                    MessageDigest messageDigest = MessageDigest.getInstance("MD5");
                    messageDigest.update(bytes, 0, bytes.length);
                    byte[] digest = messageDigest.digest();
                    if (digest == null || (length = digest.length) == 0) {
                        str5 = "";
                    } else {
                        char[] cArr = new char[length << 1];
                        int i9 = 0;
                        int i10 = 0;
                        do {
                            byte b = digest[i9];
                            int i11 = i10 + 1;
                            char[] cArr2 = C2aZ.A00;
                            cArr[i10] = cArr2[(b & 240) >>> 4];
                            i10 = i11 + 1;
                            cArr[i11] = cArr2[b & 15];
                            i9++;
                        } while (i9 < length);
                        str5 = new String(cArr);
                    }
                } catch (NoSuchAlgorithmException unused) {
                    throw new Exception() { // from class: X.2a6
                    };
                }
            } catch (UnsupportedEncodingException unused2) {
                throw new Exception() { // from class: X.2a6
                };
            }
        } catch (C2a6 unused3) {
            str5 = null;
        }
        this.A0G = str5;
        this.A0A = c09992aC;
    }
}
