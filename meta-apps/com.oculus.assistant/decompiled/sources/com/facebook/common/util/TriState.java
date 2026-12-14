package com.facebook.common.util;

import X.AnonymousClass000;

/* loaded from: classes.dex */
public enum TriState {
    YES,
    NO,
    UNSET;

    public static TriState fromDbValue(int i) {
        return i != 1 ? i != 2 ? UNSET : NO : YES;
    }

    public static TriState valueOf(Boolean bool) {
        return bool != null ? valueOf(bool.booleanValue()) : UNSET;
    }

    public boolean isSet() {
        return this != UNSET;
    }

    public boolean asBoolean(boolean z) {
        switch (this) {
            case YES:
                return true;
            case NO:
                return false;
            case UNSET:
                return z;
            default:
                throw AnonymousClass000.A0A(AnonymousClass000.A0F("Unrecognized TriState value: ", this));
        }
    }

    public Boolean asBooleanObject() {
        switch (this) {
            case YES:
                return Boolean.TRUE;
            case NO:
                return Boolean.FALSE;
            case UNSET:
                return null;
            default:
                throw AnonymousClass000.A0A(AnonymousClass000.A0F("Unrecognized TriState value: ", this));
        }
    }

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
                str = AnonymousClass000.A0F("Unrecognized TriState value: ", this);
                break;
        }
        throw AnonymousClass000.A0A(str);
    }

    public static TriState valueOf(boolean z) {
        if (z) {
            return YES;
        }
        return NO;
    }
}
