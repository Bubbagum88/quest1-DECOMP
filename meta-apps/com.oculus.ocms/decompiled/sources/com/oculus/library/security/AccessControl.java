package com.oculus.library.security;

import android.app.Application;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import javax.inject.Inject;

@Dependencies({"_UL__ULSEP_com_oculus_library_security_TrustedApplications_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class AccessControl {
    public static volatile AccessControl _UL__ULSEP_com_oculus_library_security_AccessControl_ULSEP_INSTANCE;
    public TrustedApplications mTrustedApplications;

    public enum Feature {
        APP_DATA_INTERNAL,
        APP_DATA_MODIFY,
        APP_ACTION_INSTALL,
        APP_ACTION_CUSTOM_INSTALL
    }

    /* JADX WARN: Enum visitor error
    jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'INTERNAL' uses external variables
    	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
    	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
    	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
    	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
    	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
     */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class Level {
        public static final /* synthetic */ Level[] $VALUES;
        public static final Level INTERNAL;
        public static final Level NONE;
        public static final Level PUBLIC;
        public static final Level SELF;
        public Feature[] mFeatures;

        static {
            Level level = new Level("NONE", 0, new Feature[0]);
            NONE = level;
            Level level2 = new Level("PUBLIC", 1, new Feature[0]);
            PUBLIC = level2;
            Feature feature = Feature.APP_DATA_INTERNAL;
            Feature feature2 = Feature.APP_DATA_MODIFY;
            Feature feature3 = Feature.APP_ACTION_INSTALL;
            Level level3 = new Level("INTERNAL", 2, feature, feature2, feature3);
            INTERNAL = level3;
            Level level4 = new Level("SELF", 3, feature, feature2, feature3, Feature.APP_ACTION_CUSTOM_INSTALL);
            SELF = level4;
            $VALUES = new Level[]{level, level2, level3, level4};
        }

        public static Level valueOf(String str) {
            return (Level) Enum.valueOf(Level.class, str);
        }

        public static Level[] values() {
            return (Level[]) $VALUES.clone();
        }

        public boolean hasAccessTo(Feature feature) {
            for (Feature feature2 : this.mFeatures) {
                if (feature.equals(feature2)) {
                    return true;
                }
            }
            return false;
        }

        public Level(String str, int i, Feature... featureArr) {
            this.mFeatures = featureArr;
        }
    }

    @Inject
    public AccessControl(TrustedApplications trustedApplications) {
        this.mTrustedApplications = trustedApplications;
    }
}
