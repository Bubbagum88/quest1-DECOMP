package com.facebook.common.util;

import com.facebook.infer.annotation.Functional;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes2.dex */
public enum TriState {
    YES,
    NO,
    UNSET;

    @Functional
    public static TriState fromDbValue(int i) {
        return i != 1 ? i != 2 ? UNSET : NO : YES;
    }

    @Functional
    public static TriState valueOf(@Nullable Boolean bool) {
        return bool != null ? valueOf(bool.booleanValue()) : UNSET;
    }

    @Functional
    public boolean isSet() {
        return C1Gd.A1Z(this, UNSET);
    }

    @Functional
    public boolean asBoolean(boolean z) {
        switch (this) {
            case YES:
                return true;
            case NO:
                return false;
            case UNSET:
                return z;
            default:
                throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Unrecognized TriState value: ", this));
        }
    }

    @Nullable
    @Functional
    public Boolean asBooleanObject() {
        switch (this) {
            case YES:
                return Boolean.TRUE;
            case NO:
                return Boolean.FALSE;
            case UNSET:
                return null;
            default:
                throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Unrecognized TriState value: ", this));
        }
    }

    @Functional
    public int getDbValue() {
        switch (this) {
            case YES:
                return 1;
            case NO:
                return 2;
            default:
                return 3;
        }
    }

    @Functional
    public boolean asBoolean() {
        String str;
        switch (this) {
            case YES:
                return true;
            case NO:
                return false;
            case UNSET:
                str = "No boolean equivalent for UNSET";
                break;
            default:
                str = AnonymousClass001.A0Y("Unrecognized TriState value: ", this);
                break;
        }
        throw AnonymousClass001.A0N(str);
    }

    @Functional
    public static TriState valueOf(boolean z) {
        if (z) {
            return YES;
        }
        return NO;
    }
}
