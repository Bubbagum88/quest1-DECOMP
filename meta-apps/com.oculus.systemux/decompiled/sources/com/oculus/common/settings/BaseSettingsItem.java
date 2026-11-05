package com.oculus.common.settings;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BaseSettingsItem<T> implements Parcelable {
    public static final Parcelable.Creator<BaseSettingsItem> CREATOR = new Parcelable.Creator<BaseSettingsItem>() { // from class: com.oculus.common.settings.BaseSettingsItem.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public BaseSettingsItem createFromParcel(Parcel parcel) {
            return new BaseSettingsItem(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public BaseSettingsItem[] newArray(int i) {
            return new BaseSettingsItem[i];
        }
    };
    private static final String HTML_TAG = "<[^>]*>";

    @Nullable
    private String mDeepLink;
    private String mId;
    private String mSubtitle;
    private String mTitle;

    @Nullable
    private T mValue;

    @Nullable
    private Class mValueType;
    private boolean mVisible;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public BaseSettingsItem(String str, String str2, String str3, boolean z, @Nullable T t, @Nullable Class cls, @Nullable String str4) {
        this.mId = str;
        this.mTitle = str2;
        this.mSubtitle = str3;
        this.mVisible = z;
        this.mValue = t;
        this.mValueType = cls;
        this.mDeepLink = str4;
    }

    public String getId() {
        return this.mId;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getPlainTitle() {
        return this.mTitle.replaceAll(HTML_TAG, "");
    }

    public String getSubtitle() {
        return this.mSubtitle;
    }

    public String getPlainSubtitle() {
        return this.mSubtitle.replaceAll(HTML_TAG, "");
    }

    @Nullable
    public String getDeepLink() {
        return this.mDeepLink;
    }

    public boolean isVisible() {
        return this.mVisible;
    }

    @Nullable
    public T getValue() {
        return this.mValue;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mId);
        parcel.writeString(this.mTitle);
        parcel.writeString(this.mSubtitle);
        parcel.writeString(this.mDeepLink);
        parcel.writeValue(Boolean.valueOf(this.mVisible));
        parcel.writeValue(this.mValueType);
        parcel.writeValue(this.mValue);
    }

    private BaseSettingsItem(Parcel parcel) {
        String string = parcel.readString();
        if (string == null) {
            throw new RuntimeException("ID of BaseSettingsItem is null !!!");
        }
        this.mId = string;
        String string2 = parcel.readString();
        if (string2 == null) {
            throw new RuntimeException("Title of BaseSettingsItem is null !!!");
        }
        this.mTitle = string2;
        String string3 = parcel.readString();
        if (string3 == null) {
            throw new RuntimeException("Subtitle of BaseSettingsItem is null !!!");
        }
        this.mSubtitle = string3;
        this.mDeepLink = parcel.readString();
        Object value = parcel.readValue(Boolean.class.getClassLoader());
        if (value != null) {
            this.mVisible = ((Boolean) value).booleanValue();
        }
        this.mValueType = (Class) parcel.readValue(Class.class.getClassLoader());
        Class cls = this.mValueType;
        if (cls != null) {
            this.mValue = (T) parcel.readValue(cls.getClassLoader());
        } else {
            this.mValue = null;
        }
    }
}
