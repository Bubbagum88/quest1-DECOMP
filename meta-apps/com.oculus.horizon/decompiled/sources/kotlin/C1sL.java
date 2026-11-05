package kotlin;

import android.util.Log;
import android.util.SparseArray;
import com.facebook.LegacyTokenHelper;
import javax.annotation.Nullable;

/* renamed from: X.1sL, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1sL<TAnalyticsEvent, TMap, TArrayOfMap> implements C0Xm {

    @Nullable
    public TMap A00;
    public final SparseArray<TMap> A01 = new SparseArray<>(8);
    public final C1sW<TAnalyticsEvent, TMap, TArrayOfMap> A02;

    private TMap A00(int i) {
        int i2;
        String str;
        TMap tmap = this.A00;
        if (tmap == null) {
            throw AnonymousClass000.A0K("Attempting to use visitor without destination");
        }
        switch (i) {
            case 1:
                i2 = 0;
                str = "string";
                break;
            case 2:
            case 3:
                i2 = 1;
                str = LegacyTokenHelper.TYPE_INTEGER;
                break;
            case 4:
                i2 = 7;
                str = "string_array";
                break;
            case 5:
            default:
                i2 = 6;
                str = "int_array";
                break;
            case 6:
                i2 = 4;
                str = "double";
                break;
            case 7:
                i2 = 5;
                str = "double_array";
                break;
            case 8:
                i2 = 2;
                str = LegacyTokenHelper.TYPE_BOOLEAN;
                break;
            case 9:
                i2 = 3;
                str = "bool_array";
                break;
        }
        SparseArray<TMap> sparseArray = this.A01;
        TMap tmap2 = (TMap) sparseArray.get(i2);
        if (tmap2 != null) {
            return tmap2;
        }
        TMap tmapA6b = this.A02.A6b(tmap, str);
        sparseArray.put(i2, tmapA6b);
        return tmapA6b;
    }

    @Override // kotlin.C0Xm
    public final void A8z(String str, @Nullable String str2, int i) {
        if (str2 != null) {
            try {
                switch (i) {
                    case 1:
                        this.A02.A6c(A00(i), str, str2);
                        return;
                    case 2:
                        this.A02.A6X(A00(i), str, Integer.parseInt(str2));
                        return;
                    case 3:
                        this.A02.A6Z(A00(i), str, Long.parseLong(str2));
                        return;
                    case 4:
                        this.A02.A6e(A00(i), str, str2.split(",,,"));
                        return;
                    case 5:
                    case 10:
                        this.A02.A6a(A00(i), str, str2.split(",,,"));
                        return;
                    case 6:
                        this.A02.A6V(A00(i), str, Double.parseDouble(str2));
                        return;
                    case 7:
                        this.A02.A6W(A00(i), str, str2.split(",,,"));
                        return;
                    case 8:
                        this.A02.A6T(Boolean.parseBoolean(str2), str, A00(i));
                        return;
                    case 9:
                        this.A02.A6U(A00(i), str, str2.split(",,,"));
                        return;
                    default:
                        throw AnonymousClass000.A0H(C003303x.A00(i, "Unsupported type: "));
                }
            } catch (NumberFormatException e) {
                Log.w("QPL", "Failed to parse int annotation", e);
            }
        }
    }

    public C1sL(C1sW<TAnalyticsEvent, TMap, TArrayOfMap> c1sW) {
        this.A02 = c1sW;
    }
}
