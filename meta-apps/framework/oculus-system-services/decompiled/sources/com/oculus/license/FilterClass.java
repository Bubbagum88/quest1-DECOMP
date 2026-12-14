package com.oculus.license;

/* loaded from: classes.dex */
public enum FilterClass {
    SecurityPrincipalFilter("security_principal"),
    SystemAttributeFilter("system_attribute");

    private final String value;

    FilterClass(String str) {
        this.value = str;
    }

    public static FilterClass fromString(String str) throws IllegalArgumentException {
        for (FilterClass filterClass : values()) {
            if (filterClass.value.equals(str)) {
                return filterClass;
            }
        }
        throw new IllegalArgumentException(String.format("%s: unrecognized filter class", str));
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.value;
    }
}
