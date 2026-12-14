package com.oculus.libraryapi.v2;

import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import java.util.List;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* compiled from: LibraryFilterHelper.kt */
/* loaded from: classes.dex */
public final class LibraryFilterHelper {
    public static final Companion Companion = new Companion(null);

    /* compiled from: LibraryFilterHelper.kt */
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final boolean isValid(LibraryFilters filters) {
            Intrinsics.checkNotNullParameter(filters, "filters");
            return getValidReturnTypes().contains(Integer.valueOf(filters.returnType)) && getValidSortTypes().contains(Integer.valueOf(filters.sortType));
        }

        public final LibraryFilters getDefaultFilters() {
            LibraryFilters libraryFilters = new LibraryFilters();
            libraryFilters.returnType = 0;
            libraryFilters.sortType = 1;
            return libraryFilters;
        }

        public final List<Integer> getValidReturnTypes() {
            return CollectionsKt.listOf(0, 1);
        }

        public final List<Integer> getValidSortTypes() {
            return CollectionsKt.listOf(0, 1);
        }
    }
}
