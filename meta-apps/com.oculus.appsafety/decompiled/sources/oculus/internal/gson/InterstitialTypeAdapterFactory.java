package oculus.internal.gson;

import com.google.gson.Gson;
import com.google.gson.JsonElement;
import com.google.gson.TypeAdapter;
import com.google.gson.TypeAdapterFactory;
import com.google.gson.reflect.TypeToken;
import com.google.gson.stream.JsonReader;
import com.google.gson.stream.JsonWriter;
import java.io.IOException;

/* loaded from: classes.dex */
public abstract class InterstitialTypeAdapterFactory<C> implements TypeAdapterFactory {
    private final Class<C> clazz;

    protected abstract void afterRead(JsonElement jsonElement);

    protected abstract void beforeWrite(C c, JsonElement jsonElement);

    public InterstitialTypeAdapterFactory(Class<C> cls) {
        this.clazz = cls;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.google.gson.TypeAdapterFactory
    public final <T> TypeAdapter<T> create(Gson gson, TypeToken<T> typeToken) {
        if (typeToken.getRawType() == this.clazz) {
            return generateTypeAdapter(gson, typeToken);
        }
        return null;
    }

    private TypeAdapter<C> generateTypeAdapter(Gson gson, TypeToken<C> typeToken) {
        final TypeAdapter delegateAdapter = gson.getDelegateAdapter(this, typeToken);
        final TypeAdapter adapter = gson.getAdapter(JsonElement.class);
        return new TypeAdapter<C>() { // from class: oculus.internal.gson.InterstitialTypeAdapterFactory.1
            @Override // com.google.gson.TypeAdapter
            public void write(JsonWriter jsonWriter, C c) throws IOException {
                JsonElement jsonTree = delegateAdapter.toJsonTree(c);
                InterstitialTypeAdapterFactory.this.beforeWrite(c, jsonTree);
                adapter.write(jsonWriter, jsonTree);
            }

            @Override // com.google.gson.TypeAdapter
            /* renamed from: read */
            public C read2(JsonReader jsonReader) throws IOException {
                JsonElement jsonElement = (JsonElement) adapter.read2(jsonReader);
                InterstitialTypeAdapterFactory.this.afterRead(jsonElement);
                return (C) delegateAdapter.fromJsonTree(jsonElement);
            }
        };
    }
}
