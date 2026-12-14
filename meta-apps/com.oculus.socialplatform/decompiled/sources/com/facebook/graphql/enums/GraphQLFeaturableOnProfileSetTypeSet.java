package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.oc.ThreadListObservableUtil;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLFeaturableOnProfileSetTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ALBUM", "ALBUM_PHOTO", ThreadListObservableUtil.GROUP, "PAGE", "UPLOADED_MEDIA", "FUNDRAISER", "EVENT", "MUSIC", "PERSON", "UPLOADED_PHOTOS", "SUGGESTED_PHOTOS", "TAGGED_PHOTOS", "PREVIOUS_FEATURED_PHOTOS", "ALL_PHOTOS_AND_VIDEOS", "HOBBIES"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
