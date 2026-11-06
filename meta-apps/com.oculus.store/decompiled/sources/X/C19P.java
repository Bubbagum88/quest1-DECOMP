package X;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import java.util.TreeMap;
import java.util.concurrent.Executor;
import org.json.JSONObject;

@Deprecated
/* renamed from: X.19P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19P extends C13T {
    public final InterfaceC238119f A00;
    public final InterfaceC24371Bv A01;

    public C19P(InterfaceC238119f interfaceC238119f, InterfaceC24371Bv interfaceC24371Bv) {
        this.A01 = interfaceC24371Bv;
        this.A00 = interfaceC238119f;
    }

    public static final <T> ImmutableMap<String, String> A00(InterfaceC236318h<T> interfaceC236318h) {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put("x-graphql-client-library", "minimal");
        builder.put("X-FB-Friendly-Name", ((C19a) interfaceC236318h).A00);
        return ImmutableMap.Builder.A00(builder);
    }

    public static RegularImmutableMap A01(InterfaceC236318h interfaceC236318h, String str) {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put("client_doc_id", str);
        C235718a c235718a = ((C19a) interfaceC236318h).A01.A00;
        TreeMap treeMap = new TreeMap();
        GraphQlCallInput.A03(c235718a.A00, c235718a, treeMap);
        builder.put("variables", new JSONObject(treeMap).toString());
        return ImmutableMap.Builder.A00(builder);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/18h<TT;>;LX/19j<TT;>;LX/1Bp;Ljava/util/concurrent/Executor;)LX/18x; */
    @Override // X.C19c
    public final InterfaceC237518x A4h(InterfaceC24311Bp interfaceC24311Bp, InterfaceC238319j interfaceC238319j, InterfaceC236318h interfaceC236318h, Executor executor) {
        InterfaceC24371Bv interfaceC24371Bv = this.A01;
        C19a c19a = (C19a) interfaceC236318h;
        String str = c19a.A03;
        String strA2b = interfaceC24371Bv.A2b(str);
        if (strA2b == null) {
            if (interfaceC24311Bp != null) {
                interfaceC24311Bp.ABJ(new C24351Bt(AbstractC10410d4.A0G("No Persist ID found for operation ", str)));
            }
            return new InterfaceC237518x() { // from class: X.1Bo
            };
        }
        InterfaceC238119f interfaceC238119f = this.A00;
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put("client_doc_id", strA2b);
        C235718a c235718a = c19a.A01.A00;
        TreeMap treeMap = new TreeMap();
        GraphQlCallInput.A03(c235718a.A00, c235718a, treeMap);
        builder.put("variables", new JSONObject(treeMap).toString());
        final C19O c19oACs = interfaceC238119f.ACs(interfaceC236318h, ImmutableMap.Builder.A00(builder), A00(interfaceC236318h));
        C12060fs.A0P(interfaceC238319j, 1);
        C12060fs.A0P(interfaceC24311Bp, 2);
        C12060fs.A0P(executor, 3);
        c19oACs.A00.A03(new C52452fs(new C19T(interfaceC24311Bp, interfaceC238319j, interfaceC236318h, this, executor), 0, c19oACs));
        return new InterfaceC237518x() { // from class: X.19l
        };
    }
}
