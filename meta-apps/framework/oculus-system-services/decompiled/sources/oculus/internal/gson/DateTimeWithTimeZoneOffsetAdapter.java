package oculus.internal.gson;

import com.google.gson.TypeAdapter;
import com.google.gson.stream.JsonReader;
import com.google.gson.stream.JsonWriter;
import java.io.IOException;
import java.text.ParseException;
import java.text.SimpleDateFormat;
import java.util.Date;

/* loaded from: classes.dex */
public final class DateTimeWithTimeZoneOffsetAdapter extends TypeAdapter<Long> {
    private static final SimpleDateFormat sdf;

    static {
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy-MM-dd HH:mm:ssZZZZ");
        simpleDateFormat.setLenient(false);
        sdf = simpleDateFormat;
    }

    @Override // com.google.gson.TypeAdapter
    public void write(JsonWriter jsonWriter, Long l) throws IOException {
        jsonWriter.value(sdf.format(new Date(l.longValue() * 1000)));
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.google.gson.TypeAdapter
    public Long read(JsonReader jsonReader) throws IOException {
        try {
            return Long.valueOf(sdf.parse(jsonReader.nextString()).getTime() / 1000);
        } catch (ParseException e) {
            throw new IOException(e);
        }
    }
}
