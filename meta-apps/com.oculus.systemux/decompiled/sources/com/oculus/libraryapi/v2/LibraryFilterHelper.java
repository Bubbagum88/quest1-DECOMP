package com.oculus.libraryapi.v2;

import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: LibraryFilterHelper.kt */
@Metadata
/* loaded from: classes.dex */
public final class LibraryFilterHelper {

    @NotNull
    public static final Companion Companion = new Companion(null);

    /* compiled from: LibraryFilterHelper.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final boolean isValid(@NotNull LibraryFilters filters) {
            Intrinsics.checkNotNullParameter(filters, "filters");
            return getValidReturnTypes().contains(Integer.valueOf(filters.returnType)) && getValidSortTypes().contains(Integer.valueOf(filters.sortType));
        }

        @NotNull
        public final LibraryFilters getDefaultFilters() {
            LibraryFilters libraryFilters = new LibraryFilters();
            libraryFilters.returnType = 0;
            libraryFilters.sortType = 1;
            return libraryFilters;
        }

        @NotNull
        public final List<Integer> getValidReturnTypes() {
            return CollectionsKt.listOf((Object[]) new Integer[]{0, 1});
        }

        @NotNull
        public final List<Integer> getValidSortTypes() {
            return CollectionsKt.listOf((Object[]) new Integer[]{0, 1});
        }
    }
}
