package kotlin;

import android.os.Build;
import androidx.annotation.NonNull;
import androidx.room.TypeConverter;

/* renamed from: X.1Y9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Y9 {
    @TypeConverter
    public static C1ZO A01(int i) {
        if (i == 0) {
            return C1ZO.NOT_REQUIRED;
        }
        if (i == 1) {
            return C1ZO.CONNECTED;
        }
        if (i == 2) {
            return C1ZO.UNMETERED;
        }
        if (i == 3) {
            return C1ZO.NOT_ROAMING;
        }
        if (i == 4) {
            return C1ZO.METERED;
        }
        if (Build.VERSION.SDK_INT < 30 || i != 5) {
            throw AnonymousClass000.A0G(AnonymousClass008.A09("Could not convert ", " to NetworkType", i));
        }
        return C1ZO.TEMPORARILY_UNMETERED;
    }

    @TypeConverter
    public static C1ZI A02(int i) {
        if (i == 0) {
            return C1ZI.ENQUEUED;
        }
        if (i == 1) {
            return C1ZI.RUNNING;
        }
        if (i == 2) {
            return C1ZI.SUCCEEDED;
        }
        if (i == 3) {
            return C1ZI.FAILED;
        }
        if (i == 4) {
            return C1ZI.BLOCKED;
        }
        if (i == 5) {
            return C1ZI.CANCELLED;
        }
        throw AnonymousClass000.A0G(AnonymousClass008.A09("Could not convert ", " to State", i));
    }

    @TypeConverter
    public static Integer A03(int i) {
        if (i == 0) {
            return AnonymousClass003.A00;
        }
        if (i == 1) {
            return AnonymousClass003.A01;
        }
        throw AnonymousClass000.A0G(AnonymousClass008.A09("Could not convert ", " to BackoffPolicy", i));
    }

    @NonNull
    @TypeConverter
    public static Integer A04(int i) {
        if (i == 0) {
            return AnonymousClass003.A00;
        }
        if (i == 1) {
            return AnonymousClass003.A01;
        }
        throw AnonymousClass000.A0G(AnonymousClass008.A09("Could not convert ", " to OutOfQuotaPolicy", i));
    }

    @TypeConverter
    public static int A00(C1ZI c1zi) {
        switch (c1zi) {
            case ENQUEUED:
                return 0;
            case RUNNING:
                return 1;
            case SUCCEEDED:
                return 2;
            case FAILED:
                return 3;
            case BLOCKED:
                return 4;
            case CANCELLED:
                return 5;
            default:
                throw AnonymousClass000.A0G(AnonymousClass000.A0Q(" to int", AnonymousClass000.A0W(c1zi, "Could not convert ")));
        }
    }
}
