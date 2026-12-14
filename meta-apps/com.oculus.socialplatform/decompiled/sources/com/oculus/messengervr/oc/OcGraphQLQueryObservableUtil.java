package com.oculus.messengervr.oc;

import android.annotation.TargetApi;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AbstractC04140jt;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.InterfaceC067713p;
import kotlin.InterfaceC067913r;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OcGraphQLQueryObservableUtil {
    public static final String TAG = "OcGraphQLQueryObservableUtil";

    public static /* synthetic */ void lambda$createQueryNamesAndProfilePicsSingle$8(Map map, Map map2, Map.Entry entry) {
        synchronized (map) {
            map.put(AnonymousClass001.A0f(entry), (String) ((Pair) entry.getValue()).second);
            map2.put(AnonymousClass001.A0f(entry), (Pair) entry.getValue());
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0016, code lost:
    
        if (r0.equals(r1) != false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static /* synthetic */ void lambda$createQueryProfilePicsSingle$0(java.util.Map r2, java.util.Map r3, java.util.Map.Entry r4) {
        /*
            monitor-enter(r2)
            java.lang.Object r0 = r4.getKey()     // Catch: java.lang.Throwable -> L2a
            java.lang.String r0 = kotlin.C1Gf.A0O(r0, r2)     // Catch: java.lang.Throwable -> L2a
            java.lang.String r1 = kotlin.C1Ge.A0o(r4)     // Catch: java.lang.Throwable -> L2a
            if (r0 != 0) goto L12
            if (r1 == 0) goto L18
            goto L1a
        L12:
            boolean r0 = r0.equals(r1)     // Catch: java.lang.Throwable -> L2a
            if (r0 == 0) goto L1a
        L18:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L2a
            goto L29
        L1a:
            java.lang.String r0 = kotlin.AnonymousClass001.A0f(r4)     // Catch: java.lang.Throwable -> L2a
            r2.put(r0, r1)     // Catch: java.lang.Throwable -> L2a
            java.lang.String r0 = kotlin.AnonymousClass001.A0f(r4)     // Catch: java.lang.Throwable -> L2a
            r3.put(r0, r1)     // Catch: java.lang.Throwable -> L2a
            goto L18
        L29:
            return
        L2a:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L2a
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil.lambda$createQueryProfilePicsSingle$0(java.util.Map, java.util.Map, java.util.Map$Entry):void");
    }

    public static AbstractC04140jt<Map<String, Pair<String, String>>> createQueryNamesAndProfilePicsSingle(final OcUserPictureUrlsQueryHandler ocUserPictureUrlsQueryHandler, final List<String> list, final Map<String, String> map, final long j) {
        return C1Gf.A0D(new InterfaceC067713p() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda1
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                OcGraphQLQueryObservableUtil.lambda$createQueryNamesAndProfilePicsSingle$11(OcUserPictureUrlsQueryHandler.this, list, j, map, interfaceC067913r);
            }
        });
    }

    public static AbstractC04140jt<Set<String>> createQueryParticipantsBlockStatusSingle(final OcThreadParticipantsBlockStatusQueryHandler ocThreadParticipantsBlockStatusQueryHandler, final String str) {
        return C1Gf.A0D(new InterfaceC067713p() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                OcThreadParticipantsBlockStatusQueryHandler.this.queryParticipantBlockStatuses(r0, new Consumer() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda7
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        OcGraphQLQueryObservableUtil.lambda$createQueryParticipantsBlockStatusSingle$5(r1, interfaceC067913r, (Map) obj);
                    }
                }, new Consumer() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda5
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        InterfaceC067913r.this.onError((Throwable) obj);
                    }
                });
            }
        });
    }

    public static AbstractC04140jt<Map<String, String>> createQueryProfilePicsSingle(final OcUserPictureUrlsQueryHandler ocUserPictureUrlsQueryHandler, final Set<String> set, final Map<String, String> map) {
        return C1Gf.A0D(new InterfaceC067713p() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda2
            @Override // kotlin.InterfaceC067713p
            public final void subscribe(InterfaceC067913r interfaceC067913r) {
                OcGraphQLQueryObservableUtil.lambda$createQueryProfilePicsSingle$3(OcUserPictureUrlsQueryHandler.this, set, map, interfaceC067913r);
            }
        });
    }

    public static /* synthetic */ void lambda$createQueryNamesAndProfilePicsSingle$11(OcUserPictureUrlsQueryHandler ocUserPictureUrlsQueryHandler, List list, final long j, final Map map, final InterfaceC067913r interfaceC067913r) throws Exception {
        final HashMap A0p = AnonymousClass001.A0p();
        ocUserPictureUrlsQueryHandler.queryOCUsersNamesAndProfilePics(list, new Consumer() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda3
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                OcGraphQLQueryObservableUtil.lambda$createQueryNamesAndProfilePicsSingle$9(j, map, A0p, interfaceC067913r, (Map) obj);
            }
        }, new Consumer() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda4
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InterfaceC067913r.this.onError((Throwable) obj);
            }
        });
    }

    public static /* synthetic */ void lambda$createQueryNamesAndProfilePicsSingle$9(long j, final Map map, final Map map2, InterfaceC067913r interfaceC067913r, Map map3) {
        map3.size();
        map3.entrySet().stream().forEach(new Consumer() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda8
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                OcGraphQLQueryObservableUtil.lambda$createQueryNamesAndProfilePicsSingle$8(map, map2, (Map.Entry) obj);
            }
        });
        map2.size();
        interfaceC067913r.onSuccess(map2);
    }

    public static /* synthetic */ void lambda$createQueryParticipantsBlockStatusSingle$5(String str, InterfaceC067913r interfaceC067913r, Map map) {
        Set A0z = C1Gd.A0z(new Function() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((Map.Entry) obj).getKey();
            }
        }, map.entrySet().stream().filter(new Predicate() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda12
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1Y(((Map.Entry) obj).getValue());
            }
        }));
        A0z.size();
        interfaceC067913r.onSuccess(A0z);
    }

    public static /* synthetic */ void lambda$createQueryProfilePicsSingle$1(Set set, final Map map, final Map map2, InterfaceC067913r interfaceC067913r, Map map3) {
        map3.size();
        set.size();
        map3.entrySet().stream().forEach(new Consumer() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda9
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                OcGraphQLQueryObservableUtil.lambda$createQueryProfilePicsSingle$0(map, map2, (Map.Entry) obj);
            }
        });
        interfaceC067913r.onSuccess(map2);
    }

    public static /* synthetic */ void lambda$createQueryProfilePicsSingle$3(OcUserPictureUrlsQueryHandler ocUserPictureUrlsQueryHandler, final Set set, final Map map, final InterfaceC067913r interfaceC067913r) throws Exception {
        final HashMap A0p = AnonymousClass001.A0p();
        ocUserPictureUrlsQueryHandler.queryOCUsersProfilePics(AnonymousClass002.A07(set), new Consumer() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda10
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                OcGraphQLQueryObservableUtil.lambda$createQueryProfilePicsSingle$1(set, map, A0p, interfaceC067913r, (Map) obj);
            }
        }, new Consumer() { // from class: com.oculus.messengervr.oc.OcGraphQLQueryObservableUtil$$ExternalSyntheticLambda6
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InterfaceC067913r.this.onError((Throwable) obj);
            }
        });
    }
}
