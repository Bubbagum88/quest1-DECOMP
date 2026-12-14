package com.facebook.papaya.store;

import X.EnumC10640st;

/* loaded from: classes2.dex */
public final class Property {
    public final long mId;
    public final EnumC10640st mType;
    public final Object mValue;

    private int getTypeCode() {
        return this.mType.value();
    }

    public Property(long j, Object obj, int i) {
        this.mId = j;
        this.mType = EnumC10640st.values()[i];
        this.mValue = obj;
    }

    public long getId() {
        return this.mId;
    }

    public EnumC10640st getType() {
        return this.mType;
    }

    public Object getValue() {
        return this.mValue;
    }

    public Property(long j, Object obj, EnumC10640st enumC10640st) {
        this.mId = j;
        this.mType = enumC10640st;
        this.mValue = obj;
    }
}
