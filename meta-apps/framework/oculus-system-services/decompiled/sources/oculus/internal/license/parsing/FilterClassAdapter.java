package oculus.internal.license.parsing;

import com.google.gson.TypeAdapter;
import com.google.gson.stream.JsonReader;
import com.google.gson.stream.JsonWriter;
import com.oculus.license.FilterClass;
import java.io.IOException;

/* loaded from: classes.dex */
public final class FilterClassAdapter extends TypeAdapter<FilterClass> {
    @Override // com.google.gson.TypeAdapter
    public void write(JsonWriter jsonWriter, FilterClass filterClass) throws IOException {
        jsonWriter.value(filterClass.toString());
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.google.gson.TypeAdapter
    public FilterClass read(JsonReader jsonReader) throws IOException {
        return FilterClass.fromString(jsonReader.nextString());
    }
}
