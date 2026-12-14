package com.facebook.errorreporting.lacrima.collector.large;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0It;
import X.C0Ki;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportFieldBase;
import com.facebook.errorreporting.lacrima.common.executors.LacrimaExecutors;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.Callable;
import java.util.concurrent.TimeUnit;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class CustomPropertiesCollector implements Collector {
    public static final int LAZY_PROPS_TIMEOUT_MS = 750;
    public static final String TAG = "lacrima";
    public static CustomPropertiesCollector sInstance;
    public static final Map sRegisteredFields = Collections.synchronizedMap(AnonymousClass001.A11());
    public OnChangeListener mListener;
    public final Object mLock = AnonymousClass002.A0j();
    public final Map properties = AnonymousClass001.A11();
    public final Map mLazySuppliers = AnonymousClass001.A11();

    /* renamed from: com.facebook.errorreporting.lacrima.collector.large.CustomPropertiesCollector$1, reason: invalid class name */
    public class AnonymousClass1 implements C0It {
        public final /* synthetic */ String val$key;
        public final /* synthetic */ Provider val$provider;

        public AnonymousClass1(Provider provider, String str) {
            this.val$provider = provider;
            this.val$key = str;
        }

        public String getCustomData(Throwable th) {
            return AnonymousClass003.A0U(this.val$provider);
        }

        public String getFieldName() {
            return this.val$key;
        }
    }

    public interface OnChangeListener {
        void onChanged();
    }

    private void applyLazySuppliers(final Throwable th) {
        HashMap hashMap;
        synchronized (this.mLock) {
            hashMap = new HashMap(this.mLazySuppliers);
        }
        Iterator A0z = AnonymousClass002.A0z(hashMap);
        while (A0z.hasNext()) {
            final Map.Entry A17 = AnonymousClass000.A17(A0z);
            final String A0T = AnonymousClass003.A0T(A17);
            try {
                String str = (String) LacrimaExecutors.BACKGROUND_INSTANCE.submit(new Callable() { // from class: com.facebook.errorreporting.lacrima.collector.large.-$$Lambda$CustomPropertiesCollector$7yYxw6wlCBktmTa0t_slmypdaks
                    @Override // java.util.concurrent.Callable
                    public final Object call() {
                        return CustomPropertiesCollector.lambda$applyLazySuppliers$0(A17, th, A0T);
                    }
                }).get(750L, TimeUnit.MILLISECONDS);
                if (str == null) {
                    removeCustomProperty(A0T);
                } else {
                    putCustomProperty(A0T, str);
                }
            } catch (Exception unused) {
                putCustomProperty(AnonymousClass000.A0k("_error", AnonymousClass000.A0n(A0T)), "timeout");
            }
        }
    }

    public static synchronized CustomPropertiesCollector getInstance() {
        CustomPropertiesCollector customPropertiesCollector;
        synchronized (CustomPropertiesCollector.class) {
            customPropertiesCollector = sInstance;
            if (customPropertiesCollector == null) {
                customPropertiesCollector = new CustomPropertiesCollector();
                sInstance = customPropertiesCollector;
            }
        }
        return customPropertiesCollector;
    }

    public static void registerField(ReportFieldBase reportFieldBase) {
        sRegisteredFields.put(reportFieldBase.mName, reportFieldBase);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    public void putCustomProperty(String str, String str2) {
        synchronized (this.mLock) {
            if (sRegisteredFields.containsKey(str)) {
                this.properties.put(str, str2);
                OnChangeListener onChangeListener = this.mListener;
                if (onChangeListener != null) {
                    onChangeListener.onChanged();
                }
            }
        }
    }

    public void putLazyCustomData(String str, C0It c0It) {
        if (!sRegisteredFields.containsKey(str) || str.equals("mobileconfig_canary")) {
            return;
        }
        synchronized (this.mLock) {
            this.mLazySuppliers.put(str, c0It);
            OnChangeListener onChangeListener = this.mListener;
            if (onChangeListener != null) {
                onChangeListener.onChanged();
            }
        }
    }

    public void removeCustomProperty(String str) {
        synchronized (this.mLock) {
            this.properties.remove(str);
            OnChangeListener onChangeListener = this.mListener;
            if (onChangeListener != null) {
                onChangeListener.onChanged();
            }
        }
    }

    public void removeLazyCustomData(String str) {
        synchronized (this.mLock) {
            this.mLazySuppliers.remove(str);
            OnChangeListener onChangeListener = this.mListener;
            if (onChangeListener != null) {
                onChangeListener.onChanged();
            }
        }
    }

    public void setListener(OnChangeListener onChangeListener) {
        this.mListener = onChangeListener;
    }

    public static /* synthetic */ String lambda$applyLazySuppliers$0(Map.Entry entry, Throwable th, String str) {
        try {
            return AnonymousClass003.A0U(((AnonymousClass1) ((C0It) entry.getValue())).val$provider);
        } catch (Throwable th2) {
            C0Ki.A0A("lacrima", "Failed to apply lazy supplier: %s", th2, str);
            return "";
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.CUSTOM;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        HashMap hashMap;
        if (collectorData.getThrowable() != null) {
            applyLazySuppliers(collectorData.getThrowable());
        }
        synchronized (this.mLock) {
            hashMap = new HashMap(this.properties);
        }
        Iterator A0z = AnonymousClass002.A0z(hashMap);
        while (A0z.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A0z);
            collectorData.put(AnonymousClass003.A0T(A17), (String) A17.getValue());
        }
    }

    public void putLazyCustomData(String str, Provider provider) {
        putLazyCustomData(str, new AnonymousClass1(provider, str));
    }
}
