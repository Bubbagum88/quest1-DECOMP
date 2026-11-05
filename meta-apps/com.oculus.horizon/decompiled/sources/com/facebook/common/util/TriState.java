package com.facebook.common.util;

import com.facebook.infer.annotation.Functional;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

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
    public static TriState valueOf(@Nullable Boolean bool) {
        return bool != null ? valueOf(bool.booleanValue()) : UNSET;
    }

    @Functional
    public boolean isSet() {
        return this != UNSET;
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
                throw AnonymousClass000.A0J(AnonymousClass000.A0T("Unrecognized TriState value: ", this));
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
                throw AnonymousClass000.A0J(AnonymousClass000.A0T("Unrecognized TriState value: ", this));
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
        String strA0T;
        switch (this) {
            case YES:
                return true;
            case NO:
                return false;
            case UNSET:
                strA0T = "No boolean equivalent for UNSET";
                break;
            default:
                strA0T = AnonymousClass000.A0T("Unrecognized TriState value: ", this);
                break;
        }
        throw AnonymousClass000.A0J(strA0T);
    }

    @Functional
    public static TriState valueOf(boolean z) {
        if (z) {
            return YES;
        }
        return NO;
    }
}
