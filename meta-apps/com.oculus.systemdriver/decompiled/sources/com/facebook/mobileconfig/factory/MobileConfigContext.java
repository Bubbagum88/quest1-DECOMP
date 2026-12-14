package com.facebook.mobileconfig.factory;

import android.content.res.Resources;
import com.facebook.infer.annotation.Functional;
import com.facebook.infer.annotation.ThreadSafe;
import java.util.Map;
import javax.annotation.Nullable;

@ThreadSafe
/* loaded from: classes.dex */
public interface MobileConfigContext extends MobileConfigContextLite {
    void addChangeListener(MobileConfigChangeListenerV2 mobileConfigChangeListenerV2);

    @Functional
    boolean getBoolean(long j);

    @Override // com.facebook.mobileconfig.factory.MobileConfigContextLite
    @Functional
    @Deprecated
    boolean getBoolean(long j, boolean z);

    @Functional
    boolean getBooleanWithOptions(long j, MobileConfigOptions mobileConfigOptions);

    @Functional
    @Deprecated
    boolean getBooleanWithOptions(long j, boolean z, MobileConfigOptions mobileConfigOptions);

    @Functional
    double getDouble(long j);

    @Override // com.facebook.mobileconfig.factory.MobileConfigContextLite
    @Functional
    @Deprecated
    double getDouble(long j, double d);

    @Functional
    @Deprecated
    double getDoubleWithOptions(long j, double d, MobileConfigOptions mobileConfigOptions);

    @Functional
    double getDoubleWithOptions(long j, MobileConfigOptions mobileConfigOptions);

    @Nullable
    @Functional
    Map<Integer, Integer> getEmergencyPushInfo();

    @Functional
    long getLong(long j);

    @Override // com.facebook.mobileconfig.factory.MobileConfigContextLite
    @Functional
    @Deprecated
    long getLong(long j, long j2);

    @Functional
    @Deprecated
    long getLongWithOptions(long j, long j2, MobileConfigOptions mobileConfigOptions);

    @Functional
    long getLongWithOptions(long j, MobileConfigOptions mobileConfigOptions);

    @Functional
    String getString(long j);

    @Functional
    String getString(long j, int i, Resources resources);

    @Override // com.facebook.mobileconfig.factory.MobileConfigContextLite
    @Functional
    String getString(long j, String str);

    @Functional
    String getStringWithOptions(long j, int i, Resources resources, MobileConfigOptions mobileConfigOptions);

    @Functional
    String getStringWithOptions(long j, MobileConfigOptions mobileConfigOptions);

    @Functional
    String getStringWithOptions(long j, String str, MobileConfigOptions mobileConfigOptions);

    void logExposure(long j);
}
