package com.facebook.fresco.vito.options;

import com.facebook.common.internal.Objects;
import com.facebook.imagepipeline.common.Priority;
import com.facebook.imagepipeline.request.ImageRequest;
import com.oculus.notifications.NotificationConstants;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: EncodedImageOptions.kt */
@Metadata
/* loaded from: classes.dex */
public class EncodedImageOptions {

    @Nullable
    private final ImageRequest.CacheChoice cacheChoice;

    @Nullable
    private final Priority priority;

    public EncodedImageOptions(@NotNull Builder<?> builder) {
        Intrinsics.checkNotNullParameter(builder, "builder");
        this.priority = builder.getPriority$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
        this.cacheChoice = builder.getCacheChoice$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options();
    }

    @Nullable
    public final Priority getPriority() {
        return this.priority;
    }

    @Nullable
    public final ImageRequest.CacheChoice getCacheChoice() {
        return this.cacheChoice;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !Intrinsics.areEqual(getClass(), obj.getClass())) {
            return false;
        }
        return equalEncodedOptions((EncodedImageOptions) obj);
    }

    protected final boolean equalEncodedOptions(@NotNull EncodedImageOptions other) {
        Intrinsics.checkNotNullParameter(other, "other");
        return Objects.equal(this.priority, other.priority) && Objects.equal(this.cacheChoice, other.cacheChoice);
    }

    public int hashCode() {
        Priority priority = this.priority;
        int iHashCode = (priority != null ? priority.hashCode() : 0) * 31;
        ImageRequest.CacheChoice cacheChoice = this.cacheChoice;
        return iHashCode + (cacheChoice != null ? cacheChoice.hashCode() : 0);
    }

    @NotNull
    public String toString() {
        String string = toStringHelper().toString();
        Intrinsics.checkNotNullExpressionValue(string, "toStringHelper().toString()");
        return string;
    }

    @NotNull
    protected Objects.ToStringHelper toStringHelper() {
        Objects.ToStringHelper toStringHelperAdd = Objects.toStringHelper(this).add(NotificationConstants.KEY_PRIORITY, this.priority).add("cacheChoice", this.cacheChoice);
        Intrinsics.checkNotNullExpressionValue(toStringHelperAdd, "toStringHelper(this).add…acheChoice\", cacheChoice)");
        return toStringHelperAdd;
    }

    /* compiled from: EncodedImageOptions.kt */
    @Metadata
    public static class Builder<T extends Builder<T>> {

        @Nullable
        private ImageRequest.CacheChoice cacheChoice;

        @Nullable
        private Priority priority;

        @Nullable
        public final Priority getPriority$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.priority;
        }

        @Nullable
        public final ImageRequest.CacheChoice getCacheChoice$fbandroid_libraries_fresco_vito_options_src_main_java_com_facebook_fresco_vito_options_options() {
            return this.cacheChoice;
        }

        protected Builder() {
        }

        protected Builder(@NotNull EncodedImageOptions defaultOptions) {
            Intrinsics.checkNotNullParameter(defaultOptions, "defaultOptions");
            this.priority = defaultOptions.getPriority();
            this.cacheChoice = defaultOptions.getCacheChoice();
        }

        @NotNull
        protected final T getThis() {
            Intrinsics.checkNotNull(this, "null cannot be cast to non-null type T of com.facebook.fresco.vito.options.EncodedImageOptions.Builder");
            return this;
        }

        @NotNull
        public final T priority(@Nullable Priority priority) {
            this.priority = priority;
            return (T) getThis();
        }
    }
}
