package com.oculus.libraryapi.v2;

import X.C0U5;
import X.C0U6;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes2.dex */
public final class LibraryFilterHelper {
    public static final Companion Companion = new Companion();

    public final class Companion {
        public final List getValidReturnTypes() {
            List asList = Arrays.asList(0, 1);
            C0U5.A01(asList);
            return asList;
        }

        public final List getValidSortTypes() {
            List asList = Arrays.asList(0, 1);
            C0U5.A01(asList);
            return asList;
        }

        public final boolean isValid(LibraryFilters libraryFilters) {
            C0U5.A04(libraryFilters, 0);
            return getValidReturnTypes().contains(Integer.valueOf(libraryFilters.returnType)) && getValidSortTypes().contains(Integer.valueOf(libraryFilters.sortType));
        }

        public final LibraryFilters getDefaultFilters() {
            LibraryFilters libraryFilters = new LibraryFilters();
            libraryFilters.returnType = 0;
            libraryFilters.sortType = 1;
            return libraryFilters;
        }

        public /* synthetic */ Companion(C0U6 c0u6) {
        }

        public Companion() {
        }
    }
}
