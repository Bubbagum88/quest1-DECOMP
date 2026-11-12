package com.facebook.graphservice.interfaces;

import X.C1ED;
import com.google.common.collect.ImmutableList;

/* loaded from: classes.dex */
public class PaginableList<T> extends C1ED<T> {
    public final String mEndCursor;
    public final boolean mFailedLastLoadNext;
    public final boolean mFailedLastLoadPrevious;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Removed duplicated region for block: B:9:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public PaginableList(java.lang.String r15, com.google.common.collect.ImmutableList<T> r16, boolean r17, boolean r18, boolean r19, boolean r20, boolean r21, boolean r22, java.lang.String r23, java.lang.String r24, java.lang.String r25) {
        /*
            r14 = this;
            r3 = r15
            if (r15 != 0) goto L5
            java.lang.String r3 = "MISSING_PAGINATION_KEY"
        L5:
            r1 = r21
            r0 = r22
            if (r21 != 0) goto Le
            r12 = 0
            if (r22 == 0) goto Lf
        Le:
            r12 = 1
        Lf:
            r11 = 0
            r2 = r14
            r4 = r16
            r5 = r17
            r6 = r18
            r7 = r19
            r8 = r20
            r10 = r23
            r9 = r24
            r13 = r11
            r2.<init>(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13)
            r14.mFailedLastLoadPrevious = r1
            r14.mFailedLastLoadNext = r0
            r0 = r25
            r14.mEndCursor = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.graphservice.interfaces.PaginableList.<init>(java.lang.String, com.google.common.collect.ImmutableList, boolean, boolean, boolean, boolean, boolean, boolean, java.lang.String, java.lang.String, java.lang.String):void");
    }

    public static <E> PaginableList<E> withMetadata(ImmutableList<E> immutableList, C1ED<?> c1ed) {
        boolean z;
        boolean z2;
        PaginableList paginableList = c1ed instanceof PaginableList ? (PaginableList) c1ed : null;
        String str = c1ed.paginationKey;
        boolean z3 = c1ed.hasPreviousPage;
        boolean z4 = c1ed.hasNextPage;
        boolean z5 = c1ed.isLoadingPrevious;
        boolean z6 = c1ed.isLoadingNext;
        if (paginableList != null) {
            z = paginableList.mFailedLastLoadPrevious;
            z2 = paginableList.mFailedLastLoadNext;
        } else {
            z = c1ed.paginationLoadHadError;
            z2 = z;
        }
        PaginableList<E> paginableList2 = new PaginableList<>(str, immutableList, z3, z4, z5, z6, z, z2, c1ed.nextPageUUID, c1ed.previousPageUUID, paginableList != null ? paginableList.mEndCursor : null);
        if (c1ed.isPandoBacked) {
            paginableList2.isPandoBacked = true;
        }
        return paginableList2;
    }

    public static <E> PaginableList<E> withoutPaging(ImmutableList<E> immutableList) {
        return new PaginableList<>(null, immutableList, false, false, false, false, false, false, null, null, null);
    }

    public static <E> PaginableList<E> withoutPagingWithStatus(ImmutableList<E> immutableList, boolean z) {
        return new PaginableList<>(null, immutableList, false, false, false, z, false, false, null, null, null);
    }

    public boolean failedLastLoadNext() {
        return this.mFailedLastLoadNext;
    }

    public boolean failedLastLoadPrevious() {
        return this.mFailedLastLoadPrevious;
    }

    public String getEndCursorDO_NOT_USE() {
        return this.mEndCursor;
    }

    public PaginableList<T> setIsPandoBacked(boolean z) {
        this.isPandoBacked = z;
        return this;
    }
}
