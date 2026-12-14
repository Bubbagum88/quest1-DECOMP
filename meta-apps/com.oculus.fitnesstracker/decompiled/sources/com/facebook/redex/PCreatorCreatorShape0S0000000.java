package com.facebook.redex;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.appcompat.widget.AppCompatSpinner$SavedState;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import androidx.recyclerview.widget.StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem;
import androidx.work.multiprocess.parcelable.ParcelableConstraints;
import androidx.work.multiprocess.parcelable.ParcelableData;
import androidx.work.multiprocess.parcelable.ParcelableRemoteWorkRequest;
import androidx.work.multiprocess.parcelable.ParcelableResult;
import androidx.work.multiprocess.parcelable.ParcelableRuntimeExtras;
import androidx.work.multiprocess.parcelable.ParcelableUpdateRequest;
import androidx.work.multiprocess.parcelable.ParcelableWorkContinuationImpl;
import androidx.work.multiprocess.parcelable.ParcelableWorkInfo;
import androidx.work.multiprocess.parcelable.ParcelableWorkInfos;
import androidx.work.multiprocess.parcelable.ParcelableWorkQuery;
import androidx.work.multiprocess.parcelable.ParcelableWorkRequest;
import androidx.work.multiprocess.parcelable.ParcelableWorkRequests;
import androidx.work.multiprocess.parcelable.ParcelableWorkerParameters;
import com.facebook.common.callercontext.ContextChain;

/* loaded from: classes2.dex */
public class PCreatorCreatorShape0S0000000 implements Parcelable.Creator {
    public final int A00;

    public PCreatorCreatorShape0S0000000(int i) {
        this.A00 = i;
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        switch (this.A00) {
            case 0:
                return new AppCompatSpinner$SavedState(parcel);
            case 1:
                return new LinearLayoutManager.SavedState(parcel);
            case 2:
                return new StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem(parcel);
            case 3:
                return new StaggeredGridLayoutManager.SavedState(parcel);
            case 4:
                return new ParcelableConstraints(parcel);
            case 5:
                return new ParcelableData(parcel);
            case 6:
                return new ParcelableRemoteWorkRequest(parcel);
            case 7:
                return new ParcelableResult(parcel);
            case 8:
                return new ParcelableRuntimeExtras(parcel);
            case 9:
                return new ParcelableUpdateRequest(parcel);
            case 10:
                return new ParcelableWorkContinuationImpl(parcel);
            case 11:
                return new ParcelableWorkInfo(parcel);
            case 12:
                return new ParcelableWorkInfos(parcel);
            case 13:
                return new ParcelableWorkQuery(parcel);
            case 14:
                return new ParcelableWorkRequest(parcel);
            case 15:
                return new ParcelableWorkRequests(parcel);
            case 16:
                return new ParcelableWorkerParameters(parcel);
            case 17:
                return new ContextChain(parcel);
            default:
                return null;
        }
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        switch (this.A00) {
            case 0:
                return new AppCompatSpinner$SavedState[i];
            case 1:
                return new LinearLayoutManager.SavedState[i];
            case 2:
                return new StaggeredGridLayoutManager$LazySpanLookup$FullSpanItem[i];
            case 3:
                return new StaggeredGridLayoutManager.SavedState[i];
            case 4:
                return new ParcelableConstraints[i];
            case 5:
                return new ParcelableData[i];
            case 6:
                return new ParcelableRemoteWorkRequest[i];
            case 7:
                return new ParcelableResult[i];
            case 8:
                return new ParcelableRuntimeExtras[i];
            case 9:
                return new ParcelableUpdateRequest[i];
            case 10:
                return new ParcelableWorkContinuationImpl[i];
            case 11:
                return new ParcelableWorkInfo[i];
            case 12:
                return new ParcelableWorkInfos[i];
            case 13:
                return new ParcelableWorkQuery[i];
            case 14:
                return new ParcelableWorkRequest[i];
            case 15:
                return new ParcelableWorkRequests[i];
            case 16:
                return new ParcelableWorkerParameters[i];
            case 17:
                return new ContextChain[i];
            default:
                return new Object[0];
        }
    }
}
