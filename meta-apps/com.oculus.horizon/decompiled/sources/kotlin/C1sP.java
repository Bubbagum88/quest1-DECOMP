package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.http.core.endpoint.EndpointModule;
import java.util.List;
import java.util.Set;
import java.util.concurrent.locks.ReadWriteLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sP, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1sP implements C1tF {
    public static final String TAG = "MobileLabQPLSocketPublishListener";
    public final String mProcessName;
    public final C0Xu mQuicklogNameProvider;
    public final List<C1fP> mEventRecordList = AnonymousClass000.A0j();
    public boolean mEnabled = false;
    public int mPort = EndpointModule.HEADSET_WEBSERVER_PORT;
    public boolean mRequireConfirmation = false;

    @Nullable
    public Set<String> mEventsToFlush = null;
    public boolean mConfigLoaded = false;
    public final ReadWriteLock mFlushEventsLock = new ReentrantReadWriteLock(true);

    public C1sP(C0Xu c0Xu) {
        this.mQuicklogNameProvider = c0Xu;
        String str = C02350Pl.A00().A01;
        this.mProcessName = str == null ? "unknown" : str;
    }
}
