package X;

import com.google.gson.annotations.JsonAdapter;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* renamed from: X.1ar, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29091ar implements InterfaceC29451bS {
    public static final InterfaceC29451bS A02 = new C26691Op();
    public final C29271b9 A00;
    public final ConcurrentMap<Class<?>, InterfaceC29451bS> A01 = new ConcurrentHashMap();

    public C29091ar(C29271b9 c29271b9) {
        this.A00 = c29271b9;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1b9;LX/1ah;LX/1bA<*>;Lcom/google/gson/annotations/JsonAdapter;Z)LX/1bG<*>; */
    public final AbstractC29341bG A00(C28991ah c28991ah, JsonAdapter jsonAdapter, C29271b9 c29271b9, C29281bA c29281bA, boolean z) {
        AbstractC29341bG abstractC29341bGA37;
        Object objA2q = c29271b9.A01(new C29281bA(jsonAdapter.value())).A2q();
        boolean zNullSafe = jsonAdapter.nullSafe();
        if (objA2q instanceof AbstractC29341bG) {
            abstractC29341bGA37 = (AbstractC29341bG) objA2q;
        } else {
            if (!(objA2q instanceof InterfaceC29451bS)) {
                throw AnonymousClass000.A0V(AbstractC10410d4.A0Y("Invalid attempt to bind an instance of ", AnonymousClass002.A0k(objA2q), " as a @JsonAdapter for ", c29281bA.toString(), ". @JsonAdapter value must be a TypeAdapter, TypeAdapterFactory, JsonSerializer or JsonDeserializer."));
            }
            InterfaceC29451bS interfaceC29451bS = (InterfaceC29451bS) objA2q;
            if (z) {
                InterfaceC29451bS interfaceC29451bSPutIfAbsent = this.A01.putIfAbsent(c29281bA.A01, interfaceC29451bS);
                if (interfaceC29451bSPutIfAbsent != null) {
                    interfaceC29451bS = interfaceC29451bSPutIfAbsent;
                }
            }
            abstractC29341bGA37 = interfaceC29451bS.A37(c28991ah, c29281bA);
        }
        return (abstractC29341bGA37 == null || !zNullSafe || (abstractC29341bGA37 instanceof C29241b6)) ? abstractC29341bGA37 : new C29241b6(abstractC29341bGA37);
    }

    @Override // X.InterfaceC29451bS
    public final <T> AbstractC29341bG<T> A37(C28991ah c28991ah, C29281bA<T> c29281bA) {
        JsonAdapter jsonAdapter = (JsonAdapter) c29281bA.A01.getAnnotation(JsonAdapter.class);
        if (jsonAdapter == null) {
            return null;
        }
        return A00(c28991ah, jsonAdapter, this.A00, c29281bA, true);
    }
}
