package androidx.compose.runtime;

import X.AnonymousClass000;
import X.C00170Hu;
import android.os.Parcel;
import android.os.Parcelable;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ParcelableSnapshotMutableState extends SnapshotMutableStateImpl implements Parcelable {
    public static final int PolicyNeverEquals = 0;
    public static final int PolicyReferentialEquality = 2;
    public static final int PolicyStructuralEquality = 1;
    public static final Companion Companion = new Companion();
    public static final Parcelable.Creator CREATOR = new Parcelable.ClassLoaderCreator() { // from class: androidx.compose.runtime.ParcelableSnapshotMutableState$Companion$CREATOR$1
        @Override // android.os.Parcelable.Creator
        public ParcelableSnapshotMutableState createFromParcel(Parcel parcel) {
            Intrinsics.A03(parcel, 0);
            return createFromParcel(parcel, (ClassLoader) null);
        }

        @Override // android.os.Parcelable.Creator
        public ParcelableSnapshotMutableState[] newArray(int i) {
            return new ParcelableSnapshotMutableState[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new ParcelableSnapshotMutableState[i];
        }

        @Override // android.os.Parcelable.ClassLoaderCreator
        public ParcelableSnapshotMutableState createFromParcel(Parcel parcel, ClassLoader classLoader) {
            SnapshotMutationPolicy snapshotMutationPolicy;
            Intrinsics.A03(parcel, 0);
            if (classLoader == null) {
                classLoader = getClass().getClassLoader();
            }
            Object readValue = parcel.readValue(classLoader);
            int readInt = parcel.readInt();
            if (readInt != 0) {
                if (readInt != 1) {
                    if (readInt == 2) {
                        snapshotMutationPolicy = ReferentialEqualityPolicy.INSTANCE;
                    } else {
                        throw AnonymousClass000.A0Z(C00170Hu.A09("Unsupported MutableState policy ", " was restored", readInt));
                    }
                } else {
                    snapshotMutationPolicy = StructuralEqualityPolicy.INSTANCE;
                }
            } else {
                snapshotMutationPolicy = NeverEqualPolicy.INSTANCE;
            }
            return new ParcelableSnapshotMutableState(readValue, snapshotMutationPolicy);
        }
    };

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ParcelableSnapshotMutableState(Object obj, SnapshotMutationPolicy snapshotMutationPolicy) {
        super(obj, snapshotMutationPolicy);
        Intrinsics.A03(snapshotMutationPolicy, 2);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        int i2;
        Intrinsics.A03(parcel, 0);
        parcel.writeValue(getValue());
        SnapshotMutationPolicy policy = getPolicy();
        if (Intrinsics.areEqual(policy, NeverEqualPolicy.INSTANCE)) {
            i2 = 0;
        } else if (Intrinsics.areEqual(policy, StructuralEqualityPolicy.INSTANCE)) {
            i2 = 1;
        } else {
            if (!Intrinsics.areEqual(policy, ReferentialEqualityPolicy.INSTANCE)) {
                throw AnonymousClass000.A0Z("Only known types of MutableState's SnapshotMutationPolicy are supported");
            }
            i2 = 2;
        }
        parcel.writeInt(i2);
    }

    public final class Companion {
        public static /* synthetic */ void getCREATOR$annotations() {
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }
}
