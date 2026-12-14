package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.mqtt.protocol.messages.MqttPublishRequestBody;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Z4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Z4 {

    @Nullable
    public String A00;
    public final C2YY A01;
    public final String A02;
    public final String A03;

    @Nullable
    public final String A04;

    @Nullable
    public final String A05;

    @Nullable
    public final List<MqttPublishRequestBody> A06;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/2YY;Ljava/lang/String;Ljava/util/List<Lcom/facebook/rti/mqtt/protocol/messages/MqttPublishRequestBody;>;)V */
    public C2Z4(C2YY c2yy, String str, String str2, @Nullable List list) {
        this.A02 = str;
        this.A06 = list;
        this.A05 = null;
        this.A04 = null;
        this.A01 = c2yy;
        this.A03 = str2;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{clientIdentifier='");
        A0j.append(this.A02);
        A0j.append("', willTopic='");
        A0j.append(this.A05);
        A0j.append("', willMessage='");
        A0j.append(this.A04);
        A0j.append("', userName='");
        A0j.append(this.A01);
        A0j.append("', phpOverride='");
        A0j.append(this.A00);
        A0j.append("'");
        return AnonymousClass001.A0c(A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;LX/2YY;Ljava/lang/String;Ljava/util/List<Lcom/facebook/rti/mqtt/protocol/messages/MqttPublishRequestBody;>;)V */
    public C2Z4(C2YY c2yy, String str, String str2, String str3, String str4, List list) {
        this.A02 = str;
        this.A05 = str2;
        this.A04 = str3;
        this.A01 = c2yy;
        this.A03 = str4;
        this.A06 = list;
    }
}
