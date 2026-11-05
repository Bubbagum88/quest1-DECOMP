package kotlin;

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

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.0of, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07490of {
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
    public final InterfaceC03340bi<Long> A0A;
    public final C0fS A0B;
    public final C08290qA A0C;
    public final C0Wm A0D;
    public final C0RM A0E;

    @Nullable
    public final String A0F;

    @Nonnull
    public final List<SubscribeTopic> A0G;
    public final AtomicInteger A0H;
    public final boolean A0I;
    public final boolean A0J;

    /* JADX WARN: Failed to parse method signature: (Ljava/lang/String;Ljava/lang/String;IIZLX/0qA;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;LX/0fS;Ljava/util/concurrent/atomic/AtomicInteger;IIIIIILX/0bi<Ljava/lang/Long;>;Ljava/util/List<Lcom/facebook/rti/mqtt/protocol/messages/SubscribeTopic;>;ZZZLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;ZLjava/lang/String;ZZIZZZZIZZZLcom/facebook/rti/mqtt/manager/interfaces/MqttIdManager;)V
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 31
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:187)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:40)
     */
    public C07490of(InterfaceC03340bi interfaceC03340bi, C0fS c0fS, C08290qA c08290qA, C0RM c0rm, String str, String str2, String str3, String str4, List list, AtomicInteger atomicInteger, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8, @Nonnull boolean z, boolean z2) throws Exception {
        String strA00;
        this.A00 = str;
        this.A01 = str2;
        this.A06 = i;
        this.A02 = i2;
        this.A0J = z;
        this.A0C = c08290qA;
        this.A0D = new C0Wm(str3, str4, Long.MAX_VALUE);
        this.A0B = c0fS;
        this.A0H = atomicInteger;
        this.A03 = i3;
        this.A08 = i4;
        this.A04 = i5;
        this.A07 = i6;
        this.A05 = i7;
        this.A09 = i8;
        this.A0A = interfaceC03340bi;
        this.A0G = list;
        this.A0I = z2;
        try {
            try {
                byte[] bytes = C003303x.A0E(c0fS.A01(), " ", (String) c08290qA.second, " ", str3, " ").getBytes("utf-8");
                try {
                    MessageDigest messageDigest = MessageDigest.getInstance("MD5");
                    messageDigest.update(bytes, 0, bytes.length);
                    strA00 = C08300qD.A00(messageDigest.digest());
                } catch (NoSuchAlgorithmException unused) {
                    throw new Exception() { // from class: X.0og
                    };
                }
            } catch (UnsupportedEncodingException unused2) {
                throw new Exception() { // from class: X.0og
                };
            }
        } catch (C07500og unused3) {
            strA00 = null;
        }
        this.A0F = strA00;
        this.A0E = c0rm;
    }
}
