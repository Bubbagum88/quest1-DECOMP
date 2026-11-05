package com.oculus.horizon.service_media.dumper;

import android.content.Context;
import android.os.ResultReceiver;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.io.PrintStream;
import java.util.concurrent.CountDownLatch;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class OVRMediaServiceDumperPlugin {
    public static final String CMD_VRCAST_DISCOVER = "vrcast_discover";
    public static final String CMD_VRCAST_START = "vrcast_start";
    public static final String CMD_VRCAST_STATUS = "vrcast_status";
    public static final String CMD_VRCAST_STOP = "vrcast_stop";
    public static final String HORIZON_COMPONENT_NAME = "com.oculus.horizon.service_media.OVRMediaService";
    public static final String HORIZON_PACKAGE_NAME = "com.oculus.horizon";
    public static final String KEY_MESSAGE_TYPE = "message_type";
    public static final String NAME = "ovrmediaservice";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    /* renamed from: com.oculus.horizon.service_media.dumper.OVRMediaServiceDumperPlugin$1, reason: invalid class name */
    public class AnonymousClass1 extends ResultReceiver {
        public final /* synthetic */ OVRMediaServiceDumperPlugin this$0;
        public final /* synthetic */ CountDownLatch val$latch;
        public final /* synthetic */ PrintStream val$out;
    }

    /* renamed from: com.oculus.horizon.service_media.dumper.OVRMediaServiceDumperPlugin$2, reason: invalid class name */
    public class AnonymousClass2 extends ResultReceiver {
        public final /* synthetic */ OVRMediaServiceDumperPlugin this$0;
        public final /* synthetic */ CountDownLatch val$latch;
        public final /* synthetic */ PrintStream val$out;
    }

    @Inject
    public OVRMediaServiceDumperPlugin(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
