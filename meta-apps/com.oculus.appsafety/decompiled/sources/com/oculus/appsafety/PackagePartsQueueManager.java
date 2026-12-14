package com.oculus.appsafety;

import android.content.Context;
import android.util.Log;
import com.google.gson.FieldNamingPolicy;
import com.google.gson.Gson;
import com.google.gson.GsonBuilder;
import com.google.gson.JsonParseException;
import com.google.gson.JsonStreamParser;
import com.google.gson.reflect.TypeToken;
import com.google.gson.typeadapters.RuntimeTypeAdapterFactory;
import com.oculus.appsafety.MemoryBufferPackagePart;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.FilterOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.lang.reflect.Type;
import java.nio.channels.FileChannel;
import java.nio.charset.StandardCharsets;
import java.util.Collections;
import java.util.LinkedList;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.function.Consumer;
import java.util.function.Function;
import oculus.internal.gson.Base64EncodedData;

/* loaded from: classes.dex */
public class PackagePartsQueueManager {
    private static final String TAG = "PackagePartsQueueManager";
    private final Context context;
    private final Gson gson;
    private final Runnable jobScheduler;
    private final int maxPersistedSize;
    private final PackagePartFactory partFactory;
    ConcurrentLinkedQueue<PackagePart> queue;
    private final File storage;

    @FunctionalInterface
    public interface PackagePartFactory {
        PackagePart create(PackagePartConfig packagePartConfig);
    }

    /* JADX INFO: Access modifiers changed from: private */
    static class CountingOutputStream extends FilterOutputStream {
        private long count;

        public CountingOutputStream(OutputStream outputStream) {
            super(outputStream);
            this.count = 0L;
        }

        public long getCount() {
            return this.count;
        }

        @Override // java.io.FilterOutputStream, java.io.OutputStream
        public void write(byte[] bArr, int i, int i2) throws IOException {
            ((FilterOutputStream) this).out.write(bArr, i, i2);
            this.count += i2;
        }

        public void write(byte b) throws IOException {
            super.write((int) b);
            this.count++;
        }
    }

    public static GsonBuilder configureGson(GsonBuilder gsonBuilder) {
        RuntimeTypeAdapterFactory of = RuntimeTypeAdapterFactory.of(PackagePartConfig.class, "type");
        of.registerSubtype(MemoryBufferPackagePart.Config.class, "raw");
        gsonBuilder.disableHtmlEscaping();
        gsonBuilder.setFieldNamingStrategy(FieldNamingPolicy.LOWER_CASE_WITH_UNDERSCORES);
        gsonBuilder.registerTypeAdapterFactory(of);
        gsonBuilder.registerTypeAdapter(byte[].class, new Base64EncodedData.GsonTypeAdapter());
        return gsonBuilder;
    }

    public PackagePartsQueueManager(Context context, File file, Gson gson, PackagePartFactory packagePartFactory, Runnable runnable, int i) {
        this.context = context;
        this.storage = file;
        this.gson = gson;
        this.partFactory = packagePartFactory;
        this.jobScheduler = runnable;
        this.maxPersistedSize = i;
        loadQueue();
    }

    public void add(PackagePart packagePart) {
        synchronized (this) {
            this.queue.add(packagePart);
            saveQueue();
        }
        this.jobScheduler.run();
    }

    public void remove(PackagePart packagePart) {
        this.queue.remove(packagePart);
    }

    public void saveQueue() {
        LinkedList linkedList = new LinkedList(this.queue);
        try {
            File createTempFile = File.createTempFile("parts", null, this.context.getCacheDir());
            final Type type = TypeToken.get(PackagePartConfig.class).getType();
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(createTempFile);
                try {
                    final CountingOutputStream countingOutputStream = new CountingOutputStream(fileOutputStream);
                    try {
                        final OutputStreamWriter outputStreamWriter = new OutputStreamWriter(countingOutputStream, StandardCharsets.UTF_8);
                        try {
                            Collections.reverse(linkedList);
                            linkedList.stream().map(new Function() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsQueueManager$FfcMi_IBeMqoK0oaIhG12hkh9QE
                                @Override // java.util.function.Function
                                public final Object apply(Object obj) {
                                    PackagePartConfig config;
                                    config = ((PackagePart) obj).getConfig();
                                    return config;
                                }
                            }).forEachOrdered(new Consumer() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsQueueManager$0eidmxOT9jmfz1WrsWEH_vKzwcM
                                @Override // java.util.function.Consumer
                                public final void accept(Object obj) {
                                    PackagePartsQueueManager.this.lambda$saveQueue$1$PackagePartsQueueManager(countingOutputStream, type, outputStreamWriter, (PackagePartConfig) obj);
                                }
                            });
                            $closeResource(null, outputStreamWriter);
                            $closeResource(null, countingOutputStream);
                            $closeResource(null, fileOutputStream);
                            if (createTempFile.length() > this.maxPersistedSize) {
                                try {
                                    FileChannel channel = new FileOutputStream(createTempFile, true).getChannel();
                                    try {
                                        channel.truncate(this.maxPersistedSize);
                                        if (channel != null) {
                                            $closeResource(null, channel);
                                        }
                                    } finally {
                                    }
                                } catch (Exception e) {
                                    Log.e(TAG, "Failed to truncate parts file", e);
                                }
                            }
                            try {
                                createTempFile.renameTo(this.storage);
                            } catch (Exception e2) {
                                Log.e(TAG, "Failed to replace queue file", e2);
                            }
                        } finally {
                        }
                    } finally {
                    }
                } finally {
                }
            } catch (Exception e3) {
                Log.e(TAG, "Unable to save queue", e3);
                createTempFile.delete();
            }
        } catch (Exception unused) {
            Log.e(TAG, "Could not create queue file");
        }
    }

    public /* synthetic */ void lambda$saveQueue$1$PackagePartsQueueManager(CountingOutputStream countingOutputStream, Type type, OutputStreamWriter outputStreamWriter, PackagePartConfig packagePartConfig) {
        if (countingOutputStream.getCount() >= this.maxPersistedSize) {
            return;
        }
        this.gson.toJson(packagePartConfig, type, outputStreamWriter);
        try {
            outputStreamWriter.flush();
        } catch (IOException unused) {
        }
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    void loadQueue() {
        try {
            FileReader fileReader = new FileReader(this.storage);
            try {
                JsonStreamParser jsonStreamParser = new JsonStreamParser(fileReader);
                LinkedList linkedList = new LinkedList();
                while (jsonStreamParser.hasNext()) {
                    try {
                        linkedList.add(this.partFactory.create((PackagePartConfig) this.gson.fromJson(jsonStreamParser.next(), PackagePartConfig.class)));
                    } catch (JsonParseException unused) {
                    }
                }
                Collections.reverse(linkedList);
                this.queue = new ConcurrentLinkedQueue<>(linkedList);
                $closeResource(null, fileReader);
            } finally {
            }
        } catch (Exception e) {
            if (!(e instanceof FileNotFoundException)) {
                Log.e(TAG, "Failed to load queue", e);
            }
            this.queue = new ConcurrentLinkedQueue<>();
        }
    }
}
