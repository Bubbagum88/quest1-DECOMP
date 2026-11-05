package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import androidx.annotation.Nullable;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
class StoreKeyboardMetadataItem {
    private final String keyboardPackage;
    private final List<String> valuesForSteps;

    public static class Builder {

        @Nullable
        private String brand;

        @Nullable
        private String color;
        private final String keyboardPackage;

        @Nullable
        private String language;

        @Nullable
        private String layout;

        @Nullable
        private String model;

        @Nullable
        private String size;

        @Nullable
        private String variant;

        @Nullable
        private String year;

        public Builder(String str) {
            this.keyboardPackage = str;
        }

        public Builder withBrand(String str) {
            this.brand = str;
            return this;
        }

        public Builder withModel(String str) {
            this.model = str;
            return this;
        }

        public Builder withSize(String str) {
            this.size = str;
            return this;
        }

        public Builder withVariant(String str) {
            this.variant = str;
            return this;
        }

        public Builder withYear(String str) {
            this.year = str;
            return this;
        }

        public Builder withLanguage(String str) {
            this.language = str;
            return this;
        }

        public Builder withLayout(String str) {
            this.layout = str;
            return this;
        }

        public Builder withColor(String str) {
            this.color = str;
            return this;
        }

        public StoreKeyboardMetadataItem build() {
            return new StoreKeyboardMetadataItem(this);
        }
    }

    private StoreKeyboardMetadataItem(Builder builder) {
        this.keyboardPackage = builder.keyboardPackage;
        this.valuesForSteps = Arrays.asList(new String[8]);
        this.valuesForSteps.set(0, builder.brand);
        this.valuesForSteps.set(1, builder.model);
        this.valuesForSteps.set(2, builder.size);
        this.valuesForSteps.set(3, builder.variant);
        this.valuesForSteps.set(4, builder.year);
        this.valuesForSteps.set(5, builder.language);
        this.valuesForSteps.set(7, builder.layout);
        this.valuesForSteps.set(6, builder.color);
    }

    public String getPackage() {
        return this.keyboardPackage;
    }

    public String get(int i) {
        return this.valuesForSteps.get(i);
    }
}
