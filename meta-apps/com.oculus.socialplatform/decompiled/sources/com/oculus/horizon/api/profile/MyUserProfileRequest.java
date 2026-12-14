package com.oculus.horizon.api.profile;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import java.io.IOException;
import java.util.AbstractList;
import java.util.Calendar;
import java.util.Iterator;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class MyUserProfileRequest extends ApiRequest<MyUserProfileResponse> {
    public static final int DEFAULT_PIC_SIZE = 360;
    public final String accessToken;
    public final int profilePictureDimension;

    public MyUserProfileRequest(String str) {
        this.accessToken = str;
        this.profilePictureDimension = 360;
    }

    private String getPicDimensionString() {
        final Integer valueOf = Integer.valueOf(this.profilePictureDimension);
        final Object[] objArr = new Object[0];
        Iterator<T> it = new AbstractList<Object>() { // from class: com.google.common.base.Joiner$3
            @Override // java.util.AbstractList, java.util.List
            public Object get(int i) {
                return i != 0 ? i != 1 ? objArr[i - 2] : valueOf : valueOf;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
            public int size() {
                return objArr.length + 2;
            }
        }.iterator();
        StringBuilder A0g = AnonymousClass001.A0g();
        try {
            if (it.hasNext()) {
                while (true) {
                    Object next = it.next();
                    A0g.append(next instanceof CharSequence ? (CharSequence) next : next.toString());
                    if (!it.hasNext()) {
                        break;
                    }
                    A0g.append((CharSequence) "x");
                }
            }
            return A0g.toString();
        } catch (IOException e) {
            throw AnonymousClass001.A0L(e);
        }
    }

    public ImmutableMap<String, String> getParams() {
        Calendar calendar = Calendar.getInstance();
        calendar.add(12, -10);
        return ImmutableMap.A04("pic_dimension", getPicDimensionString(), "sent_after", String.valueOf(calendar.getTimeInMillis() / 1000));
    }

    public MyUserProfileRequest() {
        this(null);
    }
}
