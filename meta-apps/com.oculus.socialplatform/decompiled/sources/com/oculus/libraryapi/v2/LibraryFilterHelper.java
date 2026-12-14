package com.oculus.libraryapi.v2;

import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import java.util.List;
import kotlin.C07961lJ;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.C2RM;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/oculus/libraryapi/v2/LibraryFilterHelper;", "", "()V", "Companion", "fbandroid.java.com.oculus.libraryapi.v2.v2"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class LibraryFilterHelper {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0006\u0010\u0003\u001a\u00020\u0004J\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006J\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006J\u000e\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0004¨\u0006\f"}, d2 = {"Lcom/oculus/libraryapi/v2/LibraryFilterHelper$Companion;", "", "()V", "getDefaultFilters", "Lcom/oculus/aidl/libraryservice/libraryfilters/LibraryFilters;", "getValidReturnTypes", "", "", "getValidSortTypes", "isValid", "", "filters", "fbandroid.java.com.oculus.libraryapi.v2.v2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public final boolean isValid(@NotNull LibraryFilters filters) {
            C2PO.A0K(filters, 0);
            return getValidReturnTypes().contains(Integer.valueOf(filters.returnType)) && getValidSortTypes().contains(Integer.valueOf(filters.sortType));
        }

        @NotNull
        public final LibraryFilters getDefaultFilters() {
            LibraryFilters libraryFilters = new LibraryFilters();
            libraryFilters.returnType = 0;
            libraryFilters.sortType = 1;
            return libraryFilters;
        }

        public /* synthetic */ Companion(C07961lJ c07961lJ) {
        }

        @NotNull
        public final List<Integer> getValidReturnTypes() {
            return C2RM.A08(C1Ge.A0Y(), 1);
        }

        @NotNull
        public final List<Integer> getValidSortTypes() {
            return C2RM.A08(C1Ge.A0Y(), 1);
        }

        public Companion() {
        }
    }
}
