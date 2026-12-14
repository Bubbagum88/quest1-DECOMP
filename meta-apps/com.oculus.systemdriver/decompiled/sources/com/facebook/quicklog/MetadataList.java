package com.facebook.quicklog;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MetadataList {
    ArrayList<Object> mMetadata = new ArrayList<>();
    ArrayList<String> mMetadataCategories = new ArrayList<>();

    public interface Visitor {
        void visitEntry(String str, double d);

        void visitEntry(String str, int i);

        void visitEntry(String str, long j);

        void visitEntry(String str, String str2);

        void visitEntry(String str, boolean z);

        void visitEntry(String str, int[] iArr);

        void visitEntry(String str, long[] jArr);

        void visitEntry(String str, String[] strArr);

        void visitNewCategory(String str);
    }

    public void add(String key, String value) {
        addObject(key, value);
    }

    public void add(String key, int value) {
        addObject(key, Integer.valueOf(value));
    }

    public void add(String key, @Nullable Integer value) {
        if (value == null) {
            return;
        }
        add(key, value.intValue());
    }

    public void add(String key, long value) {
        addObject(key, Long.valueOf(value));
    }

    public void add(String key, @Nullable Long value) {
        if (value == null) {
            return;
        }
        add(key, value.longValue());
    }

    public void add(String key, double value) {
        addObject(key, Double.valueOf(value));
    }

    public void add(String key, @Nullable Float value) {
        if (value == null) {
            return;
        }
        add(key, value.doubleValue());
    }

    public void add(String key, @Nullable Double value) {
        if (value == null) {
            return;
        }
        add(key, value.doubleValue());
    }

    public void add(String key, boolean value) {
        addObject(key, Boolean.valueOf(value));
    }

    public void add(String key, @Nullable Boolean value) {
        if (value == null) {
            return;
        }
        add(key, value.booleanValue());
    }

    public void add(String key, int[] value) {
        addObject(key, value);
    }

    public void add(String key, long[] value) {
        addObject(key, value);
    }

    public void add(String key, String[] value) {
        addObject(key, value);
    }

    public void addObject(String key, Object value) {
        ensureCategoryStarted();
        this.mMetadata.add(key);
        this.mMetadata.add(value);
        this.mMetadataCategories.add(null);
    }

    private void ensureCategoryStarted() {
        if (this.mMetadataCategories.isEmpty()) {
            throw new IllegalStateException("Adding entries can be only done after category is started. Call startCategory first");
        }
    }

    public void startCategory(String categoryName) {
        compact();
        this.mMetadataCategories.add(categoryName);
    }

    public void accept(Visitor visitor) {
        compact();
        int size = this.mMetadataCategories.size();
        int m = 0;
        for (int i = 0; i < size; i++) {
            String cat = this.mMetadataCategories.get(i);
            if (cat != null) {
                visitor.visitNewCategory(cat);
            } else {
                int m2 = m + 1;
                String key = (String) this.mMetadata.get(m);
                int m3 = m2 + 1;
                Object value = this.mMetadata.get(m2);
                if (value instanceof String) {
                    visitor.visitEntry(key, (String) value);
                } else if (value instanceof Integer) {
                    visitor.visitEntry(key, ((Integer) value).intValue());
                } else if (value instanceof Long) {
                    visitor.visitEntry(key, ((Long) value).longValue());
                } else if (value instanceof Double) {
                    visitor.visitEntry(key, ((Double) value).doubleValue());
                } else if (value instanceof Boolean) {
                    visitor.visitEntry(key, ((Boolean) value).booleanValue());
                } else if (value instanceof String[]) {
                    visitor.visitEntry(key, (String[]) value);
                } else if (value instanceof int[]) {
                    visitor.visitEntry(key, (int[]) value);
                } else if (value instanceof long[]) {
                    visitor.visitEntry(key, (long[]) value);
                }
                m = m3;
            }
        }
    }

    private void compact() {
        int lastIndex = this.mMetadataCategories.size() - 1;
        if (lastIndex >= 0 && this.mMetadataCategories.get(lastIndex) != null) {
            this.mMetadataCategories.remove(lastIndex);
        }
    }

    public void clear() {
        this.mMetadata.clear();
        this.mMetadataCategories.clear();
    }

    public boolean isEmpty() {
        return this.mMetadata.isEmpty();
    }

    Map<String, Map<String, String>> toMap() {
        final Map<String, Map<String, String>> res = new HashMap<>();
        accept(new Visitor() { // from class: com.facebook.quicklog.MetadataList.1
            Map<String, String> mCurrMap;

            @Override // com.facebook.quicklog.MetadataList.Visitor
            public void visitNewCategory(String category) {
                this.mCurrMap = new HashMap();
                res.put(category, this.mCurrMap);
            }

            @Override // com.facebook.quicklog.MetadataList.Visitor
            public void visitEntry(String key, String value) {
                this.mCurrMap.put(key, value);
            }

            @Override // com.facebook.quicklog.MetadataList.Visitor
            public void visitEntry(String key, int value) {
                this.mCurrMap.put(key, String.valueOf(value));
            }

            @Override // com.facebook.quicklog.MetadataList.Visitor
            public void visitEntry(String key, long value) {
                this.mCurrMap.put(key, String.valueOf(value));
            }

            @Override // com.facebook.quicklog.MetadataList.Visitor
            public void visitEntry(String key, double value) {
                this.mCurrMap.put(key, String.valueOf(value));
            }

            @Override // com.facebook.quicklog.MetadataList.Visitor
            public void visitEntry(String key, boolean value) {
                this.mCurrMap.put(key, String.valueOf(value));
            }

            @Override // com.facebook.quicklog.MetadataList.Visitor
            public void visitEntry(String key, String[] value) {
                this.mCurrMap.put(key, Arrays.toString(value));
            }

            @Override // com.facebook.quicklog.MetadataList.Visitor
            public void visitEntry(String key, int[] value) {
                this.mCurrMap.put(key, Arrays.toString(value));
            }

            @Override // com.facebook.quicklog.MetadataList.Visitor
            public void visitEntry(String key, long[] value) {
                this.mCurrMap.put(key, Arrays.toString(value));
            }
        });
        return res;
    }

    public static abstract class BaseVisitor implements Visitor {
        @Override // com.facebook.quicklog.MetadataList.Visitor
        public void visitNewCategory(String category) {
        }

        @Override // com.facebook.quicklog.MetadataList.Visitor
        public void visitEntry(String key, int value) {
        }

        @Override // com.facebook.quicklog.MetadataList.Visitor
        public void visitEntry(String key, long value) {
        }

        @Override // com.facebook.quicklog.MetadataList.Visitor
        public void visitEntry(String key, double value) {
        }

        @Override // com.facebook.quicklog.MetadataList.Visitor
        public void visitEntry(String key, boolean value) {
        }

        @Override // com.facebook.quicklog.MetadataList.Visitor
        public void visitEntry(String key, String value) {
        }

        @Override // com.facebook.quicklog.MetadataList.Visitor
        public void visitEntry(String key, String[] value) {
        }

        @Override // com.facebook.quicklog.MetadataList.Visitor
        public void visitEntry(String key, int[] value) {
        }

        @Override // com.facebook.quicklog.MetadataList.Visitor
        public void visitEntry(String key, long[] value) {
        }
    }
}
