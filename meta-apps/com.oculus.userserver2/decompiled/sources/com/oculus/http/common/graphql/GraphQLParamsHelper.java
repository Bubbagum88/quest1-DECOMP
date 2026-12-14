package com.oculus.http.common.graphql;

import android.os.StrictMode;
import com.google.common.collect.ImmutableMap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.UUID;
import kotlin.AnonymousClass00;
import kotlin.hM;

/* loaded from: classes2.dex */
public class GraphQLParamsHelper {
    public static final hM GSON_CONVERTER = new hM();
    public static final String KEY_CLIENT_MUTATION_ID = "client_mutation_id";
    public static final String KEY_SENSITIVE_STRING_VALUE = "sensitive_string_value";

    public static class Data<T> {
        public T data;
    }

    public static class Input<T> {
        public T input;

        public Input(T t) {
            this.input = t;
        }
    }

    public static String A00(Map<String, ?> map) {
        hM hMVar = GSON_CONVERTER;
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        Set<Map.Entry<String, ?>> entrySet = map.entrySet();
        if (entrySet instanceof Collection) {
            ImmutableMap.Builder.A00(builder, builder.A00 + entrySet.size());
        }
        Iterator<T> it = entrySet.iterator();
        while (it.hasNext()) {
            builder.put(AnonymousClass00.A0T(it));
        }
        StrictMode.ThreadPolicy allowThreadDiskReads = StrictMode.allowThreadDiskReads();
        try {
            UUID randomUUID = UUID.randomUUID();
            StrictMode.setThreadPolicy(allowThreadDiskReads);
            builder.put(KEY_CLIENT_MUTATION_ID, randomUUID.toString());
            return hMVar.A05(new Input(builder.build()));
        } catch (Throwable th) {
            StrictMode.setThreadPolicy(allowThreadDiskReads);
            throw th;
        }
    }
}
