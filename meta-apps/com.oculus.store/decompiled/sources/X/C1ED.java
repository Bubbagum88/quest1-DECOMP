package X;

import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.concurrent.Executor;

/* renamed from: X.1ED, reason: invalid class name */
/* loaded from: classes.dex */
public class C1ED<T> {
    public static final C24611Db Companion = new C24611Db();
    public static final String MISSING_PAGINATION_KEY = "MISSING_PAGINATION_KEY";
    public static volatile C2O1 executorProviderForTest;
    public final boolean hasNextPage;
    public final boolean hasPreviousPage;
    public final boolean isLoadingNext;
    public final boolean isLoadingPrevious;
    public boolean isPandoBacked;
    public final ImmutableList<T> list;
    public final String nextPageUUID;
    public final String paginationKey;
    public final String paginationLoadErrorMsg;
    public final boolean paginationLoadHadError;
    public final String previousPageUUID;
    public final String schema;

    public C1ED(String str, ImmutableList<T> immutableList, boolean z, boolean z2, boolean z3, boolean z4, String str2, String str3, String str4, boolean z5, String str5) {
        C12060fs.A0T(str, immutableList);
        this.paginationKey = str;
        this.list = immutableList;
        this.hasPreviousPage = z;
        this.hasNextPage = z2;
        this.isLoadingPrevious = z3;
        this.isLoadingNext = z4;
        this.previousPageUUID = str2;
        this.nextPageUUID = str3;
        this.schema = str4;
        this.paginationLoadHadError = z5;
        this.paginationLoadErrorMsg = str5;
    }

    public static NullPointerException A00(C1EW c1ew, Object obj) {
        C12060fs.A0P(obj, 5);
        C24611Db.A00(c1ew);
        return new NullPointerException("loadNextPage");
    }

    public static void A01(C1EW c1ew) {
        C12060fs.A0P(c1ew, 0);
        C24611Db.A00(c1ew);
    }

    public static /* synthetic */ InterfaceC237518x loadNextPage$default(C1ED c1ed, C1EW c1ew, int i, Executor executor, int i2, boolean z, String str, C1EN c1en, C1EF c1ef, int i3, Object obj) {
        if (obj != null) {
            throw AnonymousClass000.A0q("Super calls with default arguments not supported in this target, function: loadNextPage");
        }
        if ((i3 & 32) != 0 && (str = c1ed.nextPageUUID) == null) {
            str = "";
        }
        C12060fs.A0P(c1ew, 0);
        throw A00(c1ew, str);
    }

    public static /* synthetic */ InterfaceC237518x loadPreviousPage$default(C1ED c1ed, C1EW c1ew, int i, Executor executor, String str, C1EN c1en, C1EF c1ef, int i2, Object obj) {
        if (obj != null) {
            throw AnonymousClass000.A0q("Super calls with default arguments not supported in this target, function: loadPreviousPage");
        }
        A01(c1ew);
        throw AnonymousClass000.A0a("loadPreviousPage");
    }

    public static final void setExecutorProviderForTest(C2O1 c2o1) {
        executorProviderForTest = c2o1;
    }

    public final void appendEdge(C1EW c1ew, C1C5 c1c5) {
        A01(c1ew);
        throw AnonymousClass000.A0a("appendEdge");
    }

    public final void deleteEdge(C1EW c1ew, C1C5 c1c5) {
        A01(c1ew);
        throw AnonymousClass000.A0a("deleteEdge");
    }

    public final String getPaginationKey() {
        return this.paginationKey;
    }

    public final boolean hasNextPage() {
        return this.hasNextPage;
    }

    public final boolean hasPaginationKey() {
        return !MISSING_PAGINATION_KEY.equals(this.paginationKey);
    }

    public final boolean hasPreviousPage() {
        return this.hasPreviousPage;
    }

    public final boolean isLoadingNext() {
        return this.isLoadingNext;
    }

    public final boolean isLoadingPrevious() {
        return this.isLoadingPrevious;
    }

    public final boolean isPandoBacked() {
        return this.isPandoBacked;
    }

    public final InterfaceC237518x loadNextPage(C1EW c1ew, int i, Executor executor, int i2, boolean z) {
        C12060fs.A0U(c1ew, executor);
        String str = this.nextPageUUID;
        if (str == null) {
            str = "";
        }
        throw A00(c1ew, str);
    }

    public final InterfaceC237518x loadPreviousPage(C1EW c1ew, int i, Executor executor, String str, C1EN c1en) {
        C12060fs.A0U(c1ew, executor);
        C12060fs.A0P(str, 3);
        C24611Db.A00(c1ew);
        throw AnonymousClass000.A0a("loadPreviousPage");
    }

    public final <R> C1ED<R> map(C2O1<? super T, ? extends R> c2o1) {
        C12060fs.A0P(c2o1, 0);
        String str = this.paginationKey;
        ImmutableList<T> immutableList = this.list;
        ArrayList arrayListA02 = AbstractC03250Dx.A02(immutableList);
        Iterator<T> it = immutableList.iterator();
        while (it.hasNext()) {
            arrayListA02.add(c2o1.ABE(it.next()));
        }
        C1ED<R> c1ed = new C1ED<>(str, ImmutableList.A08(arrayListA02), this.hasPreviousPage, this.hasNextPage, this.isLoadingPrevious, this.isLoadingNext, this.previousPageUUID, this.nextPageUUID, this.schema, this.paginationLoadHadError, this.paginationLoadErrorMsg);
        c1ed.isPandoBacked = this.isPandoBacked;
        return c1ed;
    }

    public final String nextPageUUID() {
        return this.nextPageUUID;
    }

    public final String paginationLoadErrorMsg() {
        return this.paginationLoadErrorMsg;
    }

    public final boolean paginationLoadHadError() {
        return this.paginationLoadHadError;
    }

    public final void prependEdge(C1EW c1ew, C1C5 c1c5) {
        A01(c1ew);
        throw AnonymousClass000.A0a("prependEdge");
    }

    public final String previousPageUUID() {
        return this.previousPageUUID;
    }

    public final void replaceEdge(C1EW c1ew, C1C5 c1c5, String str) {
        A01(c1ew);
        throw AnonymousClass000.A0a("replaceEdge");
    }

    public final String schema() {
        return this.schema;
    }

    public final void setPandoBacked(boolean z) {
        this.isPandoBacked = z;
    }

    public final ImmutableList<T> underlyingList() {
        return this.list;
    }

    public final InterfaceC237518x loadNextPage(C1EW c1ew, int i, Executor executor) {
        C12060fs.A0U(c1ew, executor);
        String str = this.nextPageUUID;
        if (str == null) {
            str = "";
        }
        throw A00(c1ew, str);
    }

    public final InterfaceC237518x loadPreviousPage(C1EW c1ew, int i, Executor executor) {
        C12060fs.A0U(c1ew, executor);
        C24611Db.A00(c1ew);
        throw AnonymousClass000.A0a("loadPreviousPage");
    }

    public final InterfaceC237518x loadNextPage(C1EW c1ew, int i, Executor executor, int i2) {
        C12060fs.A0U(c1ew, executor);
        String str = this.nextPageUUID;
        if (str == null) {
            str = "";
        }
        throw A00(c1ew, str);
    }

    public final InterfaceC237518x loadPreviousPage(C1EW c1ew, int i, Executor executor, String str) {
        C12060fs.A0U(c1ew, executor);
        C12060fs.A0P(str, 3);
        C24611Db.A00(c1ew);
        throw AnonymousClass000.A0a("loadPreviousPage");
    }

    public final InterfaceC237518x loadPreviousPage(C1EW c1ew, int i, Executor executor, String str, C1EN c1en, C1EF c1ef) {
        A01(c1ew);
        throw AnonymousClass000.A0a("loadPreviousPage");
    }

    public final InterfaceC237518x loadNextPage(C1EW c1ew, int i, Executor executor, int i2, boolean z, String str, C1EN c1en, C1EF c1ef) {
        C12060fs.A0P(c1ew, 0);
        throw A00(c1ew, str);
    }

    public final InterfaceC237518x loadNextPage(C1EW c1ew, int i, Executor executor, int i2, boolean z, String str, C1EN c1en) {
        C12060fs.A0U(c1ew, executor);
        throw A00(c1ew, str);
    }

    public final InterfaceC237518x loadNextPage(C1EW c1ew, int i, Executor executor, int i2, boolean z, String str) {
        C12060fs.A0U(c1ew, executor);
        throw A00(c1ew, str);
    }
}
