package X;

import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import java.io.OutputStream;
import java.io.Serializable;
import java.util.List;

/* renamed from: X.1KN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1KN implements C1KH, Serializable, Cloneable {
    public final EnumC02601Ei appFamily;
    public final Boolean batchPollingRequests;
    public final String dasmSchemaVersion;
    public final Long delayInitialPollBySec;
    public final Long desiredPollingIntervalS;
    public final List initialAdditionalContacts;
    public final List initialPresenceData;
    public final C1Ej lifecycleMode;
    public final C1KQ pollingMode;
    public final C1KK presenceReportingRequest;
    public final C1KP publishEncoding;
    public final Long timeToLiveInSec;
    public static final C1KR A0C = new C1KR("PresenceStreamRequest");
    public static final C1KF A08 = new C1KF("pollingMode", (byte) 8, 1);
    public static final C1KF A04 = new C1KF("desiredPollingIntervalS", (byte) 10, 2);
    public static final C1KF A00 = new C1KF("appFamily", (byte) 8, 3);
    public static final C1KF A0A = new C1KF("publishEncoding", (byte) 8, 4);
    public static final C1KF A05 = new C1KF("initialAdditionalContacts", AppStateParser.LAST_UPDATE_MS_LENGTH, 5);
    public static final C1KF A02 = new C1KF("dasmSchemaVersion", (byte) 11, 6);
    public static final C1KF A01 = new C1KF("batchPollingRequests", (byte) 2, 7);
    public static final C1KF A09 = new C1KF("presenceReportingRequest", (byte) 12, 8);
    public static final C1KF A07 = new C1KF("lifecycleMode", (byte) 8, 9);
    public static final C1KF A0B = new C1KF("timeToLiveInSec", (byte) 10, 10);
    public static final C1KF A03 = new C1KF("delayInitialPollBySec", (byte) 10, 11);
    public static final C1KF A06 = new C1KF("initialPresenceData", AppStateParser.LAST_UPDATE_MS_LENGTH, 12);

    public static C1Ka A00(C1KQ c1kq, OutputStream outputStream) {
        C1Ka c1Ka = new C1Ka(new C03131Kj(outputStream));
        c1Ka.A00.A00(c1Ka.A03);
        c1Ka.A03 = (short) 0;
        c1Ka.A0A(A08);
        int i = c1kq.value;
        C1Ka.A03(c1Ka, (i >> 31) ^ (i << 1));
        return c1Ka;
    }
}
