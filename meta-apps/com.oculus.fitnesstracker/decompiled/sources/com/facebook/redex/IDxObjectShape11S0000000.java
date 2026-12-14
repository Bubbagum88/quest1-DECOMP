package com.facebook.redex;

import X.AnonymousClass000;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.customview.view.AbsSavedState;
import androidx.drawerlayout.widget.DrawerLayout;

/* loaded from: classes.dex */
public class IDxObjectShape11S0000000 implements Parcelable.ClassLoaderCreator, Parcelable.Creator {
    public final int A00;

    public IDxObjectShape11S0000000(int i) {
        this.A00 = i;
    }

    @Override // android.os.Parcelable.ClassLoaderCreator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel, ClassLoader classLoader) {
        switch (this.A00) {
            case 0:
                if (parcel.readParcelable(classLoader) == null) {
                    return AbsSavedState.A01;
                }
                throw AnonymousClass000.A0G("superState must be null");
            case 1:
                return new DrawerLayout.SavedState(parcel, classLoader);
            default:
                return null;
        }
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        switch (this.A00) {
            case 0:
                return new AbsSavedState[i];
            case 1:
                return new DrawerLayout.SavedState[i];
            default:
                return new Object[0];
        }
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        switch (this.A00) {
            case 0:
                if (parcel.readParcelable(null) == null) {
                    return AbsSavedState.A01;
                }
                throw AnonymousClass000.A0G("superState must be null");
            case 1:
                return new DrawerLayout.SavedState(parcel, null);
            default:
                return null;
        }
    }
}
