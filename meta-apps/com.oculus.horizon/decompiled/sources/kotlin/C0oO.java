package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.protocol.messages.MqttPublishRequestBody;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0oO {

    @Nullable
    public String A00;

    @Nullable
    public byte[] A01;
    public final C07330oN A02;
    public final String A03;
    public final String A04;

    @Nullable
    public final String A05;

    @Nullable
    public final String A06;

    @Nullable
    public final List<MqttPublishRequestBody> A07;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("{clientIdentifier='");
        sbA0f.append(this.A03);
        sbA0f.append("', willTopic='");
        sbA0f.append(this.A06);
        sbA0f.append("', willMessage='");
        sbA0f.append(this.A05);
        sbA0f.append("', userName='");
        sbA0f.append(this.A02);
        sbA0f.append("', phpOverride='");
        sbA0f.append(this.A00);
        sbA0f.append("'");
        return AnonymousClass000.A0X(sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;LX/0oN;Ljava/lang/String;Ljava/util/List<Lcom/facebook/rti/mqtt/protocol/messages/MqttPublishRequestBody;>;)V */
    public C0oO(C07330oN c07330oN, String str, String str2, String str3, String str4, List list) {
        this.A03 = str;
        this.A06 = str2;
        this.A05 = str3;
        this.A02 = c07330oN;
        this.A04 = str4;
        this.A07 = list;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0oN;Ljava/lang/String;Ljava/util/List<Lcom/facebook/rti/mqtt/protocol/messages/MqttPublishRequestBody;>;)V */
    public C0oO(C07330oN c07330oN, String str, String str2, @Nullable List list) {
        this.A03 = str;
        this.A07 = list;
        this.A06 = null;
        this.A05 = null;
        this.A02 = c07330oN;
        this.A04 = str2;
    }
}
