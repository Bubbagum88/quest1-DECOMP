package oculus.internal.gson;

import com.google.gson.TypeAdapter;
import java.text.SimpleDateFormat;

/* loaded from: classes.dex */
public final class DateTimeWithTimeZoneOffsetAdapter extends TypeAdapter<Long> {
    private static final SimpleDateFormat sdf;

    static {
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy-MM-dd HH:mm:ssZZZZ");
        simpleDateFormat.setLenient(false);
        sdf = simpleDateFormat;
    }
}
