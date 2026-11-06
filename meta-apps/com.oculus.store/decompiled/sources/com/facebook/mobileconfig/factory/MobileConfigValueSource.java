package com.facebook.mobileconfig.factory;

import X.C18D;
import java.util.HashMap;
import java.util.Map;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class MobileConfigValueSource {
    public static final String TAG = "MobileConfigValueSource";
    public int source;
    public static final MobileConfigValueSource UNKNOWN = new MobileConfigValueSource("UNKNOWN", 0, -1);
    public static final MobileConfigValueSource SERVER = new MobileConfigValueSource("SERVER", 1, 0);
    public static final MobileConfigValueSource OVERRIDE = new MobileConfigValueSource("OVERRIDE", 2, 1);
    public static final MobileConfigValueSource DEFAULT__SERVER_RETURNED_NULL = new MobileConfigValueSource("DEFAULT__SERVER_RETURNED_NULL", 3, 2);
    public static final MobileConfigValueSource DEFAULT__ACCESSED_BEFORE_MC_INIT = new MobileConfigValueSource("DEFAULT__ACCESSED_BEFORE_MC_INIT", 4, 3);
    public static final MobileConfigValueSource DEFAULT__NO_DATA_ON_DISK = new MobileConfigValueSource("DEFAULT__NO_DATA_ON_DISK", 5, 4);
    public static final MobileConfigValueSource DEFAULT__ACCESSED_AFTER_MC_DISPOSE = new MobileConfigValueSource("DEFAULT__ACCESSED_AFTER_MC_DISPOSE", 6, 5);
    public static final MobileConfigValueSource DEFAULT__MISSING_SERVER_VALUE = new MobileConfigValueSource("DEFAULT__MISSING_SERVER_VALUE", 7, 6);
    public static final MobileConfigValueSource DEFAULT__INVALID_CONFIG_PARAM_NAME = new MobileConfigValueSource("DEFAULT__INVALID_CONFIG_PARAM_NAME", 8, 7);
    public static final MobileConfigValueSource DEFAULT__SERVICE_NOT_FOUND = new MobileConfigValueSource("DEFAULT__SERVICE_NOT_FOUND", 9, 8);
    public static final MobileConfigValueSource MCS_CLIENT_OVERRIDE = new MobileConfigValueSource("MCS_CLIENT_OVERRIDE", 10, 9);
    public static final MobileConfigValueSource DEFAULT__MISMATCH_UNIT_TYPE = new MobileConfigValueSource("DEFAULT__MISMATCH_UNIT_TYPE", 11, 10);
    public static final MobileConfigValueSource DEFAULT__MISMATCH_PARAM_TYPE = new MobileConfigValueSource("DEFAULT__MISMATCH_PARAM_TYPE", 12, 11);
    public static final MobileConfigValueSource DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID = new MobileConfigValueSource("DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID", 13, 12);
    public static final MobileConfigValueSource DEFAULT__MISMATCH_UNIVERSE_TYPE = new MobileConfigValueSource("DEFAULT__MISMATCH_UNIVERSE_TYPE", 14, 13);
    public static final MobileConfigValueSource DEFAULT__MISMATCH_STABLE_ID = new MobileConfigValueSource("DEFAULT__MISMATCH_STABLE_ID", 15, 14);
    public static final MobileConfigValueSource DEFAULT__RN_INVALID_SPECIFIER_METAMAP_INCOMPLETE = new MobileConfigValueSource("DEFAULT__RN_INVALID_SPECIFIER_METAMAP_INCOMPLETE", 16, 15);
    public static final MobileConfigValueSource DEFAULT__RN_INVALID_SPECIFIER_METAMAP_COMPLETE = new MobileConfigValueSource("DEFAULT__RN_INVALID_SPECIFIER_METAMAP_COMPLETE", 17, 16);
    public static final MobileConfigValueSource DEFAULT__RN_INVALID_SPECIFIER_SCHEMAHASH_MISMATCH = new MobileConfigValueSource("DEFAULT__RN_INVALID_SPECIFIER_SCHEMAHASH_MISMATCH", 18, 17);
    public static final MobileConfigValueSource DEFAULT__RN_INVALID_SPECIFIER_MISSING_IN_RNMAP = new MobileConfigValueSource("DEFAULT__RN_INVALID_SPECIFIER_MISSING_IN_RNMAP", 19, 18);
    public static final MobileConfigValueSource DEFAULT__FROM_FALLBACK_CLIENT = new MobileConfigValueSource("DEFAULT__FROM_FALLBACK_CLIENT", 20, 19);
    public static final MobileConfigValueSource DEFAULT__RN_INVALID_STABLE_SPECIFIER = new MobileConfigValueSource("DEFAULT__RN_INVALID_STABLE_SPECIFIER", 21, 20);
    public static final MobileConfigValueSource DEFAULT__MISSING_SERVER_VALUE_INVALID_TYPE = new MobileConfigValueSource("DEFAULT__MISSING_SERVER_VALUE_INVALID_TYPE", 22, 21);
    public static final MobileConfigValueSource DEFAULT__MISSING_SERVER_VALUE_INVALID_SLOT_ID = new MobileConfigValueSource("DEFAULT__MISSING_SERVER_VALUE_INVALID_SLOT_ID", 23, 22);
    public static final MobileConfigValueSource INVALID_SPECIFIER_MISSING_IN_WA_LOOKUP_MAP = new MobileConfigValueSource("INVALID_SPECIFIER_MISSING_IN_WA_LOOKUP_MAP", 24, 23);
    public static final MobileConfigValueSource DEFAULT__INVALID_CONFIG_INDEX = new MobileConfigValueSource("DEFAULT__INVALID_CONFIG_INDEX", 25, 24);
    public static final MobileConfigValueSource DEFAULT__FROM_SILENT_PUSH_FALLBACK = new MobileConfigValueSource("DEFAULT__FROM_SILENT_PUSH_FALLBACK", 26, 25);
    public static final MobileConfigValueSource MCS_FORCE_DEFAULT = new MobileConfigValueSource("MCS_FORCE_DEFAULT", 27, 26);
    public static final MobileConfigValueSource SILENT_PUSH_VALUE = new MobileConfigValueSource("SILENT_PUSH_VALUE", 28, 27);
    public static final /* synthetic */ MobileConfigValueSource[] $VALUES = $values();
    public static final Map<Integer, MobileConfigValueSource> intToSource = buildIntToSourceMap();

    public static /* synthetic */ MobileConfigValueSource[] $values() {
        MobileConfigValueSource[] mobileConfigValueSourceArr = new MobileConfigValueSource[29];
        System.arraycopy(new MobileConfigValueSource[]{UNKNOWN, SERVER, OVERRIDE, DEFAULT__SERVER_RETURNED_NULL, DEFAULT__ACCESSED_BEFORE_MC_INIT, DEFAULT__NO_DATA_ON_DISK, DEFAULT__ACCESSED_AFTER_MC_DISPOSE, DEFAULT__MISSING_SERVER_VALUE, DEFAULT__INVALID_CONFIG_PARAM_NAME, DEFAULT__SERVICE_NOT_FOUND, MCS_CLIENT_OVERRIDE, DEFAULT__MISMATCH_UNIT_TYPE, DEFAULT__MISMATCH_PARAM_TYPE, DEFAULT__SERVER_RETURNED_NULL_EMPTY_UNIT_ID, DEFAULT__MISMATCH_UNIVERSE_TYPE, DEFAULT__MISMATCH_STABLE_ID, DEFAULT__RN_INVALID_SPECIFIER_METAMAP_INCOMPLETE, DEFAULT__RN_INVALID_SPECIFIER_METAMAP_COMPLETE, DEFAULT__RN_INVALID_SPECIFIER_SCHEMAHASH_MISMATCH, DEFAULT__RN_INVALID_SPECIFIER_MISSING_IN_RNMAP, DEFAULT__FROM_FALLBACK_CLIENT, DEFAULT__RN_INVALID_STABLE_SPECIFIER, DEFAULT__MISSING_SERVER_VALUE_INVALID_TYPE, DEFAULT__MISSING_SERVER_VALUE_INVALID_SLOT_ID, INVALID_SPECIFIER_MISSING_IN_WA_LOOKUP_MAP, DEFAULT__INVALID_CONFIG_INDEX, DEFAULT__FROM_SILENT_PUSH_FALLBACK}, 0, mobileConfigValueSourceArr, 0, 27);
        System.arraycopy(new MobileConfigValueSource[]{MCS_FORCE_DEFAULT, SILENT_PUSH_VALUE}, 0, mobileConfigValueSourceArr, 27, 2);
        return mobileConfigValueSourceArr;
    }

    public MobileConfigValueSource(String str, int i, int i2) {
        this.source = i2;
    }

    public static Map<Integer, MobileConfigValueSource> buildIntToSourceMap() {
        HashMap map = new HashMap();
        for (MobileConfigValueSource mobileConfigValueSource : values()) {
            map.put(Integer.valueOf(mobileConfigValueSource.source), mobileConfigValueSource);
        }
        return map;
    }

    public static MobileConfigValueSource fromInt(int i) {
        Map<Integer, MobileConfigValueSource> map = intToSource;
        Integer numValueOf = Integer.valueOf(i);
        MobileConfigValueSource mobileConfigValueSource = map.get(numValueOf);
        if (mobileConfigValueSource != null) {
            return mobileConfigValueSource;
        }
        C18D.A0C(TAG, "Could not convert source from int '%s'", numValueOf);
        return UNKNOWN;
    }

    public static MobileConfigValueSource fromStringOfInt(String str) {
        try {
            return fromInt(Integer.parseInt(str));
        } catch (NumberFormatException unused) {
            C18D.A0C(TAG, "Invalid integer string '%s'", str);
            return UNKNOWN;
        }
    }

    public static MobileConfigValueSource valueOf(String str) {
        return (MobileConfigValueSource) Enum.valueOf(MobileConfigValueSource.class, str);
    }

    public static MobileConfigValueSource[] values() {
        return (MobileConfigValueSource[]) $VALUES.clone();
    }

    public int getSource() {
        return this.source;
    }

    public String getSourceAsString() {
        return String.valueOf(this.source);
    }
}
