package com.facebook.redex;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.appcompat.widget.SearchView;
import androidx.appcompat.widget.Toolbar;
import androidx.recyclerview.widget.RecyclerView;

/* loaded from: classes2.dex */
public class IDxObjectShape12S0000000_1 implements Parcelable.ClassLoaderCreator, Parcelable.Creator {
    public final int A00;

    public IDxObjectShape12S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        switch (this.A00) {
            case 0:
                return new SearchView.SavedState(parcel, null);
            case 1:
                return new Toolbar.SavedState(parcel, null);
            case 2:
                return new RecyclerView.SavedState(parcel, null);
            default:
                return null;
        }
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        switch (this.A00) {
            case 0:
                return new SearchView.SavedState[i];
            case 1:
                return new Toolbar.SavedState[i];
            case 2:
                return new RecyclerView.SavedState[i];
            default:
                return new Object[0];
        }
    }

    @Override // android.os.Parcelable.ClassLoaderCreator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel, ClassLoader classLoader) {
        switch (this.A00) {
            case 0:
                return new SearchView.SavedState(parcel, classLoader);
            case 1:
                return new Toolbar.SavedState(parcel, classLoader);
            case 2:
                return new RecyclerView.SavedState(parcel, classLoader);
            default:
                return null;
        }
    }
}
