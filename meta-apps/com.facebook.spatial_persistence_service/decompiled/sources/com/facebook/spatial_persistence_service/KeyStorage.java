package com.facebook.spatial_persistence_service;

import android.security.keystore.KeyGenParameterSpec;
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.InvalidPathException;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.nio.file.StandardOpenOption;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.Key;
import java.security.KeyStore;
import java.security.KeyStoreException;
import java.security.NoSuchAlgorithmException;
import java.security.NoSuchProviderException;
import java.security.UnrecoverableKeyException;
import java.security.cert.CertificateException;
import javax.crypto.BadPaddingException;
import javax.crypto.Cipher;
import javax.crypto.IllegalBlockSizeException;
import javax.crypto.KeyGenerator;
import javax.crypto.NoSuchPaddingException;
import javax.crypto.spec.GCMParameterSpec;

/* loaded from: classes.dex */
public class KeyStorage {
    private static final String CIPHER_TRANSFORMATION = "AES/GCM/NoPadding";
    private static final String KEYSTORE = "AndroidKeyStore";
    private final Path encryptedPath;
    private final Path ivPath;
    private final String keyAlias;
    private final KeyStore keyStore;

    public KeyStorage(String path, String keyAlias) throws InvalidPathException, KeyStoreException, NullPointerException, IOException, NoSuchAlgorithmException, CertificateException {
        this.ivPath = Paths.get(path + keyAlias + "_iv", new String[0]);
        StringBuilder sb = new StringBuilder();
        sb.append(path);
        sb.append(keyAlias);
        this.encryptedPath = Paths.get(sb.toString(), new String[0]);
        this.keyAlias = keyAlias;
        this.keyStore = KeyStore.getInstance(KEYSTORE);
        this.keyStore.load(null);
    }

    public void storeContents(String contents) throws IOException, InvalidKeyException, KeyStoreException, NoSuchAlgorithmException, UnrecoverableKeyException, NoSuchProviderException, NoSuchPaddingException, IllegalBlockSizeException, BadPaddingException, InvalidAlgorithmParameterException {
        Key key = getOrGenerateKey(this.keyAlias);
        Cipher cipher = Cipher.getInstance(CIPHER_TRANSFORMATION);
        cipher.init(1, key);
        byte[] ivBytes = cipher.getIV();
        byte[] encryptedBytes = cipher.doFinal(contents.getBytes());
        Files.write(this.ivPath, ivBytes, StandardOpenOption.CREATE);
        Files.write(this.encryptedPath, encryptedBytes, StandardOpenOption.CREATE);
    }

    public String retrieveContents() throws IOException, KeyStoreException, UnrecoverableKeyException, NoSuchProviderException, NoSuchAlgorithmException, NoSuchPaddingException, IllegalArgumentException, InvalidKeyException, InvalidAlgorithmParameterException, IllegalBlockSizeException, BadPaddingException {
        if (!this.keyStore.containsAlias(this.keyAlias)) {
            throw new KeyStoreException("KeyStore does not contain alias: " + this.keyAlias);
        }
        byte[] ivBytes = Files.readAllBytes(this.ivPath);
        byte[] encryptedBytes = Files.readAllBytes(this.encryptedPath);
        Key key = getOrGenerateKey(this.keyAlias);
        byte[] contentBytes = decryptFile(key, ivBytes, encryptedBytes);
        return new String(contentBytes);
    }

    private Key getOrGenerateKey(String alias) throws KeyStoreException, NoSuchAlgorithmException, UnrecoverableKeyException, NoSuchProviderException, InvalidAlgorithmParameterException {
        if (this.keyStore.containsAlias(alias)) {
            return this.keyStore.getKey(alias, null);
        }
        KeyGenerator keyGenerator = KeyGenerator.getInstance("AES", KEYSTORE);
        KeyGenParameterSpec keyGenParameterSpec = new KeyGenParameterSpec.Builder(alias, 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").setRandomizedEncryptionRequired(true).build();
        keyGenerator.init(keyGenParameterSpec);
        return keyGenerator.generateKey();
    }

    private static byte[] decryptFile(Key key, byte[] ivBytes, byte[] encryptedBytes) throws NoSuchAlgorithmException, NoSuchPaddingException, IllegalArgumentException, InvalidKeyException, InvalidAlgorithmParameterException, IllegalBlockSizeException, BadPaddingException {
        Cipher cipher = Cipher.getInstance(CIPHER_TRANSFORMATION);
        GCMParameterSpec gcmParameterSpec = new GCMParameterSpec(128, ivBytes);
        cipher.init(2, key, gcmParameterSpec);
        return cipher.doFinal(encryptedBytes);
    }
}
