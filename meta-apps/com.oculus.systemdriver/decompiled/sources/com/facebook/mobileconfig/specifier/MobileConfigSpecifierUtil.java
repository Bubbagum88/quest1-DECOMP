package com.facebook.mobileconfig.specifier;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigSpecifierUtil {
    private static final int CONFIG_INDEX_OFFSET = 32;
    private static final int CONFIG_STABLE_ID_OFFSET = 12;
    private static final int NUM_USED_BITS = 62;
    private static final int PARAM_INDEX_OFFSET = 16;
    private static final int REQUIRE_CALLSITE_DEFAULT_OFFSET = 60;
    private static final int SIX_BIT_MASK = 63;
    private static final int STD_DEFAULT_OFFSET = 61;
    private static final int TWO_BYTE_MASK = 65535;
    private static final int TYPE_OFFSET = 48;
    private static final int UNIT_TYPE_OFFSET = 54;

    public static int getConfigIndex(long paramSpecifier) {
        return (int) ((paramSpecifier >>> 32) & 65535);
    }

    @Deprecated
    public static int getParamIndex(long paramSpecifier) {
        return (int) ((paramSpecifier >>> 16) & 65535);
    }

    public static int getParamKey(long paramSpecifier) {
        return (int) ((paramSpecifier >>> 16) & 65535);
    }

    public static int getSlotId(long paramSpecifier) {
        return (int) (65535 & paramSpecifier);
    }

    public static boolean getStdDefault(long paramSpecifier) {
        return ((paramSpecifier >> 61) & 1) == 1;
    }

    public static int getParamType(long paramSpecifier) {
        return (int) ((paramSpecifier >>> 48) & 63);
    }

    public static int getUnitType(long paramSpecifier) {
        return (int) ((paramSpecifier >>> 54) & 63);
    }

    public static boolean getRequireCallsiteDefault(long paramSpecifier) {
        return ((paramSpecifier >>> 60) & 1) == 1;
    }

    public static long makeSpecifier(int paramType, int configIndex, int paramIndex, int slotId, int unitType, boolean requireCallsiteDefault) {
        return makeSpecifier(paramType, configIndex, paramIndex, slotId, unitType, requireCallsiteDefault, false);
    }

    public static long makeSpecifier(int paramType, int configIndex, int paramIndex, int slotId, int unitType, boolean requireCallsiteDefault, boolean stdDefaultValue) {
        long shiftedUnitType = unitType << 54;
        long shiftedRequireCallsiteDefaultBit = 0;
        if (requireCallsiteDefault) {
            shiftedRequireCallsiteDefaultBit = 1152921504606846976L;
        }
        long shiftedType = paramType << 48;
        long shiftedConfigIndex = (configIndex & 65535) << 32;
        long shiftedParamIndex = (65535 & paramIndex) << 16;
        long shiftedStdDefault = (stdDefaultValue ? 1L : 0L) << 61;
        long j = shiftedUnitType | shiftedRequireCallsiteDefaultBit | shiftedType | shiftedConfigIndex | shiftedParamIndex;
        long shiftedUnitType2 = slotId;
        return j | shiftedUnitType2 | shiftedStdDefault;
    }

    public static int makeStableIdSpec(int configKey, int paramKey) {
        return (configKey << 12) | paramKey;
    }

    public static long maskSpecifier(long paramSpecifier, byte value) {
        if (value >= 8) {
            throw new AssertionError("Additional info cannot exceed 7");
        }
        return (value << 62) | paramSpecifier;
    }

    public static long getSpecifierForTranslationTable(long paramSpecifier, long[][] translationTable) {
        int type_idx = getParamType(paramSpecifier) - 1;
        int slot_id = getSlotId(paramSpecifier);
        if (type_idx < 0 || type_idx >= translationTable.length || slot_id < 0 || translationTable[type_idx] == null || slot_id >= translationTable[type_idx].length) {
            return 0L;
        }
        long newSpec = translationTable[type_idx][slot_id];
        if (newSpec != 0 && getParamType(newSpec) != getParamType(paramSpecifier)) {
            return 0L;
        }
        return newSpec;
    }
}
