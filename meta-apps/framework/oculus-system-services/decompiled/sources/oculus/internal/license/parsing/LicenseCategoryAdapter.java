package oculus.internal.license.parsing;

import com.google.gson.TypeAdapter;
import com.google.gson.stream.JsonReader;
import com.google.gson.stream.JsonWriter;
import com.oculus.license.Category;
import java.io.IOException;

/* loaded from: classes.dex */
public final class LicenseCategoryAdapter extends TypeAdapter<Category> {
    @Override // com.google.gson.TypeAdapter
    public void write(JsonWriter jsonWriter, Category category) throws IOException {
        jsonWriter.value(category.toString());
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.google.gson.TypeAdapter
    public Category read(JsonReader jsonReader) throws IOException {
        return Category.fromString(jsonReader.nextString());
    }
}
