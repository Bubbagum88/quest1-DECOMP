package com.facebook.advancedcryptotransport.model;

import com.facebook.annotationprocessors.modelgen.iface.ModelDefinition;
import com.facebook.annotationprocessors.modelgen.iface.ModelField;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@ModelDefinition
@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public interface IdentityInfoSpec {
    @ModelField
    String getDeviceId();

    @ModelField
    @Nullable
    String getDeviceName();

    @ModelField
    Long getFirstSeenTimestampMs();

    @ModelField
    Boolean getIsCurrentDevice();

    @ModelField
    String getPublicIdentityKey();
}
