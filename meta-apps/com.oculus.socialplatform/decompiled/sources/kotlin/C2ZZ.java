package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.fbnssecureintent.interfaces.IFbnsIntentAuthProvider;
import com.facebook.rti.common.logging.IMqttStatsLogSwitcher;
import com.facebook.rti.mqtt.common.ssl.interfaces.SSLSocketFactoryAdapterBuilder;
import com.facebook.rti.mqtt.manager.interfaces.MqttIdManagerBuilder;
import java.util.Map;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2ZZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2ZZ extends AbstractC10132ag {
    public final C2a0<SSLSocketFactoryAdapterBuilder> A00;
    public final Set<C16N> A01;
    public final C2a0<IFbnsIntentAuthProvider> A02;
    public final C2a0<MqttIdManagerBuilder> A03;
    public final C2a0<IMqttStatsLogSwitcher> A04;
    public final Map<String, Integer> A05;
    public final Map<String, Integer> A06;
    public final Set<String> A07;
    public final Set<String> A08;

    public C2ZZ(C2a0 c2a0, C2a0 c2a02, C2a0 c2a03, C2a0 c2a04, Map map, Map map2, Set set, Set set2, Set set3) {
        this.A07 = set2;
        this.A05 = map;
        this.A01 = set;
        this.A06 = map2;
        this.A02 = c2a0;
        this.A00 = c2a04;
        this.A03 = c2a02;
        this.A04 = c2a03;
        this.A08 = set3;
    }
}
