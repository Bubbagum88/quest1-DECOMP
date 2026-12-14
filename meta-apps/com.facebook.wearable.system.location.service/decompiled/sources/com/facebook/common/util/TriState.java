package com.facebook.common.util;

import com.facebook.infer.annotation.Functional;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.QPLConfigConstants;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public enum TriState {
    YES,
    NO,
    UNSET;

    @Functional
    public static TriState fromDbValue(int i) {
        return i != 1 ? i != 2 ? UNSET : NO : YES;
    }

    @Functional
    public static TriState valueOf(boolean z) {
        return z ? YES : NO;
    }

    @Functional
    public boolean isSet() {
        return this != UNSET;
    }

    @Functional
    public boolean asBoolean(boolean z) {
        switch (ordinal()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                return true;
            case 1:
                return false;
            case 2:
                return z;
            default:
                throw new IllegalStateException(AnonymousClass00.A07("Unrecognized TriState value: ", this));
        }
    }

    @Nullable
    @Functional
    public Boolean asBooleanObject() {
        switch (ordinal()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                return Boolean.TRUE;
            case 1:
                return Boolean.FALSE;
            case 2:
                return null;
            default:
                throw new IllegalStateException(AnonymousClass00.A07("Unrecognized TriState value: ", this));
        }
    }

    @Functional
    public int getDbValue() {
        switch (ordinal()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                return 1;
            case 1:
                return 2;
            default:
                return 3;
        }
    }

    @Functional
    public static TriState valueOf(@Nullable Boolean bool) {
        if (bool != null) {
            return valueOf(bool.booleanValue());
        }
        return UNSET;
    }

    @Functional
    public boolean asBoolean() {
        switch (ordinal()) {
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                return true;
            case 1:
                return false;
            case 2:
                throw new IllegalStateException("No boolean equivalent for UNSET");
            default:
                throw new IllegalStateException(AnonymousClass00.A07("Unrecognized TriState value: ", this));
        }
    }
}
