package X;

import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import java.net.ProxySelector;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.net.SocketFactory;
import javax.net.ssl.HostnameVerifier;

/* renamed from: X.0vM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11560vM {
    public int A00;
    public int A01;
    public int A02;
    public InterfaceC136515a A08;
    public InterfaceC136515a A09;
    public C134714i A0B;
    public C15W A0E;
    public final List A0F = AnonymousClass000.A0R();
    public final List A0G = AnonymousClass000.A0R();
    public C14X A0D = new C14X();
    public List A05 = C14H.A0N;
    public List A04 = C14H.A0M;
    public ProxySelector A03 = ProxySelector.getDefault();
    public C15Y A0C = C15Y.A00;
    public SocketFactory A06 = SocketFactory.getDefault();
    public HostnameVerifier A07 = new C12d();
    public C13N A0A = C13N.A02;

    public static int A00(TimeUnit timeUnit, long j) {
        String str;
        if (j < 0) {
            str = " < 0";
        } else {
            if (timeUnit == null) {
                throw AnonymousClass000.A0B("unit == null");
            }
            long millis = timeUnit.toMillis(j);
            if (millis > 2147483647L) {
                str = " too large.";
            } else {
                if (millis != 0 || j <= 0) {
                    return (int) millis;
                }
                str = " too small.";
            }
        }
        throw AnonymousClass000.A09(AnonymousClass002.A02("timeout", str));
    }

    public C11560vM() {
        InterfaceC136515a interfaceC136515a = InterfaceC136515a.A00;
        this.A09 = interfaceC136515a;
        this.A08 = interfaceC136515a;
        this.A0B = new C134714i();
        this.A0E = C15W.A00;
        this.A00 = AssistantFederatedAnalyticsLogger.DEFAULT_DELAY_WRITE_TO_PAPAYA_MS;
        this.A01 = AssistantFederatedAnalyticsLogger.DEFAULT_DELAY_WRITE_TO_PAPAYA_MS;
        this.A02 = AssistantFederatedAnalyticsLogger.DEFAULT_DELAY_WRITE_TO_PAPAYA_MS;
    }
}
