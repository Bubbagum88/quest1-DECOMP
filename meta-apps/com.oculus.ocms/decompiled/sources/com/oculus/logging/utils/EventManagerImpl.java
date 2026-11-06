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
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import org.json.JSONException;
import org.json.JSONObject;

@Dependencies({})
/* loaded from: classes2.dex */
public class EventManagerImpl implements EventManager {
    public static final String TAG = "EventManagerImpl";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<StorageLoggingUtils> mStorageLoggingUtils;
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public class EventImpl implements Event {
        public final AnalyticsEvent mAnalyticsEvent;
        public final boolean mLowLatency;

        public EventImpl(@Nullable String str, String str2, @Nullable boolean z) throws JSONException {
            String str3;
            this.mLowLatency = z;
            this.mAnalyticsEvent = new AnalyticsEvent(str);
            if (str2 != null) {
                try {
                    JSONObject jSONObject = new JSONObject(str2);
                    Iterator<String> itKeys = jSONObject.keys();
                    while (itKeys.hasNext()) {
                        String strA0T = AnonymousClass000.A0T(itKeys);
                        Object obj = jSONObject.get(strA0T);
                        if (obj == null) {
                            str3 = null;
                        } else if (obj instanceof String) {
                            str3 = (String) obj;
                        } else if (obj instanceof Integer) {
                            A18(strA0T, ((Integer) obj).intValue());
                        } else if (obj instanceof Long) {
                            A19(strA0T, ((Long) obj).longValue());
                        } else if (obj instanceof Double) {
                            A17(strA0T, ((Double) obj).doubleValue());
                        } else if (obj instanceof Boolean) {
                            A1B(strA0T, C04780kz.A1Z(obj));
                        }
                        A1A(strA0T, str3);
                    }
                } catch (JSONException e) {
                    C0LP.A0M(EventManagerImpl.TAG, "Failed to parse json string content", e);
                }
            }
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A17(String str, double d) {
            this.mAnalyticsEvent.setExtra(str, Double.valueOf(d));
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A18(String str, int i) {
            this.mAnalyticsEvent.setExtra(str, Integer.valueOf(i));
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A19(String str, long j) {
            this.mAnalyticsEvent.setExtra(str, Long.valueOf(j));
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A1A(String str, String str2) {
            this.mAnalyticsEvent.setExtra(str, str2);
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A1B(String str, boolean z) {
            this.mAnalyticsEvent.setExtra(str, Boolean.valueOf(z));
            return this;
        }

        @Override // com.oculus.logging.utils.Event
        public final Event A1F() {
            Long lA00 = StorageLoggingUtils.A00(C04780kz.A0B(EventManagerImpl.this.mStorageLoggingUtils.get().mContext).getFilesDir().getAbsolutePath());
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
        public final void A4F() {
            EventManagerImpl.this.mUnifiedTelemetryLogger.reportEvent(this.mAnalyticsEvent, this.mLowLatency);
        }

        @Override // com.oculus.logging.utils.Event
        public final void A6K() {
            this.mAnalyticsEvent.setXplatTag();
        }
    }

    @TargetApi(21)
    public class FunnelDataImpl implements FunnelData {
        public final PersistableBundle mPersistableBundle;
        public final /* synthetic */ EventManagerImpl this$0;
    }

    @Override // com.oculus.logging.utils.EventManager
    public final Event A1r(String str) {
        return new EventImpl(str, null, false);
    }

    @Override // com.oculus.logging.utils.EventManager
    public final void A6T(String str) {
        this.mUnifiedTelemetryLogger.startFunnel(str);
    }

    @Inject
    public EventManagerImpl(InterfaceC02600Ui interfaceC02600Ui) {
        this.mStorageLoggingUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A06);
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(C04780kz.A0B(this.mContext));
    }
}
