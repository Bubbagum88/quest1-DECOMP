package com.oculus.logging.utils;

import android.annotation.TargetApi;
import android.content.Context;
import android.os.Environment;
import android.os.PersistableBundle;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;
import org.json.JSONObject;

@Dependencies({})
/* loaded from: classes2.dex */
public class EventManagerImpl implements EventManager {
    public static final String TAG = "EventManagerImpl";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<StorageLoggingUtils> mStorageLoggingUtils;
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public class EventImpl implements Event {
        public final AnalyticsEvent mAnalyticsEvent;
        public final boolean mLowLatency;

        public EventImpl(String str) {
            this.mLowLatency = false;
            this.mAnalyticsEvent = new AnalyticsEvent(str);
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A14(String str, double d) {
            this.mAnalyticsEvent.setExtra(str, Double.valueOf(d));
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A15(String str, int i) {
            this.mAnalyticsEvent.setExtra(str, Integer.valueOf(i));
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A16(String str, long j) {
            this.mAnalyticsEvent.setExtra(str, Long.valueOf(j));
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A17(String str, String str2) {
            this.mAnalyticsEvent.setExtra(str, str2);
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A18(String str, boolean z) {
            this.mAnalyticsEvent.setExtra(str, Boolean.valueOf(z));
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A1E() {
            Long lA00 = StorageLoggingUtils.A00(C08520qb.A0A(EventManagerImpl.this.mStorageLoggingUtils.get().mContext).getFilesDir().getAbsolutePath());
            if (lA00 != null) {
                this.mAnalyticsEvent.setExtra(StorageLoggingUtils.FREE_SPACE_INTERNAL, lA00);
            }
            EventManagerImpl.this.mStorageLoggingUtils.get();
            Long lA002 = StorageLoggingUtils.A00(Environment.getExternalStorageDirectory().getAbsolutePath());
            if (lA002 != null) {
                this.mAnalyticsEvent.setExtra(StorageLoggingUtils.FREE_SPACE_SD, lA002);
            }
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final void A4g() {
            EventManagerImpl.this.mUnifiedTelemetryLogger.reportEvent(this.mAnalyticsEvent, this.mLowLatency);
        }

        @Override // com.oculus.logging.utils.Event
        public final void A7o(long j) {
            this.mAnalyticsEvent.setTime(j);
        }

        @Override // com.oculus.logging.utils.Event
        public final void A7t() {
            this.mAnalyticsEvent.setXplatTag();
        }

        public EventImpl(String str, @Nullable String str2, boolean z) throws JSONException {
            String str3;
            this.mLowLatency = z;
            this.mAnalyticsEvent = new AnalyticsEvent(str);
            if (str2 != null) {
                try {
                    JSONObject jSONObjectA12 = C08540qd.A12(str2);
                    Iterator<String> itKeys = jSONObjectA12.keys();
                    while (itKeys.hasNext()) {
                        String strA0Z = AnonymousClass000.A0Z(itKeys);
                        Object obj = jSONObjectA12.get(strA0Z);
                        if (obj == null) {
                            str3 = null;
                        } else if (obj instanceof String) {
                            str3 = (String) obj;
                        } else if (obj instanceof Integer) {
                            A15(strA0Z, C08530qc.A01(obj));
                        } else if (obj instanceof Long) {
                            A16(strA0Z, C08540qd.A0A(obj));
                        } else if (obj instanceof Double) {
                            A14(strA0Z, ((Double) obj).doubleValue());
                        } else if (obj instanceof Boolean) {
                            A18(strA0Z, AnonymousClass000.A1X(obj));
                        }
                        A17(strA0Z, str3);
                    }
                } catch (JSONException e) {
                    C0Qr.A0H(EventManagerImpl.TAG, "Failed to parse json string content", e);
                }
            }
        }
    }

    @TargetApi(21)
    public class FunnelDataImpl implements FunnelData {
        public final PersistableBundle mPersistableBundle = new PersistableBundle();

        public FunnelDataImpl() {
        }
    }

    @Override // com.oculus.logging.utils.EventManager
    public final void A7E(FunnelData funnelData, String str, @Nullable String str2, @Nullable String str3) {
        this.mUnifiedTelemetryLogger.reportFunnelAction(str, str2, str3, funnelData != null ? ((FunnelDataImpl) funnelData).mPersistableBundle : null);
    }

    @Override // com.oculus.logging.utils.EventManager
    public final void A2C(String str) {
        this.mUnifiedTelemetryLogger.endFunnel(str);
    }

    @Override // com.oculus.logging.utils.EventManager
    public final void A8A(String str) {
        this.mUnifiedTelemetryLogger.startFunnel(str);
    }

    @Inject
    public EventManagerImpl(InterfaceC04240eO interfaceC04240eO) {
        this.mStorageLoggingUtils = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3L);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(C08520qb.A0A(this.mContext));
    }
}
