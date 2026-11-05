package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.android.FbLocalBroadcastManager;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ArrayListMultimap;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1bm, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1bm {
    public static C1bm A06;
    public static final Object A07 = AnonymousClass001.A00();
    public final Context A00;
    public final C01810Er A01;
    public final Map<BroadcastReceiver, List<IntentFilter>> A03 = AnonymousClass000.A0l();
    public final Map<String, List<FbLocalBroadcastManager.ReceiverRecord>> A02 = AnonymousClass000.A0l();
    public final InterfaceC03740cy<Long, FbLocalBroadcastManager.BroadcastRecord> A04 = new ArrayListMultimap();
    public final Map<Long, FbLocalBroadcastManager.LocalBroadcastHandler> A05 = AnonymousClass000.A0l();

    @VisibleForTesting
    public C1bm(Context context) {
        this.A00 = context;
        this.A01 = C01810Er.A00(context);
    }
}
